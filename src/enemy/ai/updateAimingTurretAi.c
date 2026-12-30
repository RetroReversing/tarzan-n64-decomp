#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void *getNodeWorldPos(void *, u16, void *);
s32 isActorOutOfBounds(void *);
s32 isInFrontArc(void *, void *);
void recordHitScore(void *, s32);
void setSequenceIndex(void *, s32);
s16 stepActorTrack(void *);
extern s32 func_80235F94_code_80232010;
extern void *cameraActor;
extern s32 playerHurtActive;
extern void *playerNode;

typedef struct Actor {
    /* 0x00 */ u8 pad00[0x14];
    /* 0x14 */ s32 x;
    /* 0x18 */ s32 y;
    /* 0x1C */ s32 z;
    /* 0x20 */ u8 pad20[0x18];
    /* 0x38 */ struct Actor *target;
    /* 0x3C */ u8 pad3C[0x66];
    /* 0xA2 */ s16 yaw;
} Actor;

typedef struct Comp {
    /* 0x00 */ u8 pad00[0x0C];
    /* 0x0C */ s32 state;
    /* 0x10 */ void *seq;
} Comp;

/* Turret AI: idle turns the head toward the player until it is in view and close enough to lock on; locked, it keeps tracking and hits the player when a probe point gets near. */ void updateAimingTurretAi(Actor *actor) {
    Comp *aiComp;
    s32 dx;
    s32 dz;
    s32 distSq;
    s32 tmp;
    s32 probePos[3];

    aiComp = findComponentByTag(actor, 0x10000000);
    if (aiComp != NULL) {
        switch (aiComp->state) {
            case 0:
                stepActorTrack(actor);
                dx = actor->target->x - ((Actor *)playerNode)->x;
                dz = actor->target->z - ((Actor *)playerNode)->z;
                
                tmp = (arcTan2(dx, dz) & 0xFFF) + 0x800;
                actor->target->yaw += angleDelta(actor->target->yaw, tmp) >> 1;
                
                distSq = dx * dx + dz * dz;
                if (isInFrontArc(actor, cameraActor) != 0) {
                    if ((u32)(distSq - 1) <= 0x3FFFEU) {
                        aiComp->state = 1;
                        setSequenceIndex(aiComp->seq, 1);
                    }
                }
                break;
            case 1:
                actor->target->yaw += angleDelta(
                    actor->target->yaw,
                    (arcTan2(actor->target->x - ((Actor *)playerNode)->x,
                             actor->target->z - ((Actor *)playerNode)->z) & 0xFFF) + 0x800
                ) >> 1;
                if (getNodeWorldPos(actor->target, 0x200, probePos) != NULL) {
                    s32 probeDx;
                    
                    probeDx = probePos[0] - ((Actor *)playerNode)->x;
                    tmp = probePos[2] - ((Actor *)playerNode)->z;
                    if ((u32)(probeDx * probeDx + tmp * tmp - 1) <= 0x9C3EU) {
                        playerHurtActive = 1;
                        func_80235F94_code_80232010 = 3;
                        recordHitScore(actor, 7);
                    }
                }
                if (stepActorTrack(actor) == 1) {
                    aiComp->state = 0;
                    setSequenceIndex(aiComp->seq, 0);
                }
                break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

