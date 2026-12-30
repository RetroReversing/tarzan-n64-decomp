#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void *getNodeWorldPos(void *, u16, void *);
s32 isActorOutOfBounds(void *);
s32 isInFrontArc(void *, void *);
void setSequenceIndex(void *, s32);
s32 *spawnActor(s32, s32, s32, u16, u16);
s16 stepActorTrack(void *);
extern void *cameraActor;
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
    /* 0x10 */ u8 pad10[0x08];
    /* 0x18 */ void *seq;
    /* 0x1C */ u8 pad1C[0x58];
    /* 0x74 */ s32 unk74;
} Comp;

/* Per-frame update for an actor that turns to face the player. Once the camera is in front, it switches to a second state and, when its track step finishes, spawns an effect at a node. */ void updateTurnToPlayerActor(Actor *actor) {
    Comp *stateComp;
    s32 trackStep;
    s32 nodePos[3];
    s32 *effectActor;
    Comp *effectComp;

    stateComp = findComponentByTag(actor, 0x10000000);
    if (stateComp != NULL) {
        switch (stateComp->state) {
            case 0:
                stepActorTrack(actor);
                actor->target->yaw += angleDelta(
                    actor->target->yaw,
                    arcTan2(actor->target->x - ((Actor *)playerNode)->x,
                            actor->target->z - ((Actor *)playerNode)->z) & 0xFFF
                ) >> 1;
                if (isInFrontArc(actor, cameraActor) != 0) {
                    stateComp->state = 2;
                    setSequenceIndex(stateComp->seq, 2);
                }
                break;
            case 2:
                trackStep = stepActorTrack(actor);
                actor->target->yaw += angleDelta(
                    actor->target->yaw,
                    arcTan2(actor->target->x - ((Actor *)playerNode)->x,
                            actor->target->z - ((Actor *)playerNode)->z) & 0xFFF
                ) >> 1;
                if (trackStep == 3) {
                    if (getNodeWorldPos(actor->target, 0x100, nodePos) != 0) {
                        effectActor = spawnActor(nodePos[0], nodePos[1], nodePos[2], 0x90, 0x11);
                        if (effectActor != NULL) {
                            effectComp = findComponentByTag(effectActor, 0x10000000);
                            if (effectComp != NULL) {
                                effectComp->unk74 = 0x88;
                            }
                        }
                    }
                }
                if (trackStep == 1) {
                    stateComp->state = 6;
                }
                break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

