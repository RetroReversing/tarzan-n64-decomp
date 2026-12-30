#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 getNodeWorldPos(void *, s32, s32 *);
void *findComponentByTag(void *, s32);
s16 stepActorTrack(void *);
void *spawnActor(s32, s32, s32, s32, s32);
void appendActorChild(void *, void *);
void freeActor(void *);
void setSequenceIndex(void *, s32);
void steerActorMotion(void *, s32);
s32 isActorOutOfBounds(void *);

typedef struct { s32 x; s32 y; s32 z; } ProbeVec;
extern ProbeVec playerProbePos;
extern s32 D_80192220;
extern s32 D_80192224;

typedef struct Sub801F085C {
    u8 pad0[0xE];
    u16 f0E;
    u8 pad10[4];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x80];
    u16 fA0;
    u16 fA2;
    u8 padA4[0x70];
    u8 *f114;
} Sub801F085C;

typedef struct Actor801F085C {
    u8 pad0[0x18];
    struct Actor801F085C *child;
    u8 pad1C[0x1C];
    Sub801F085C *sub;
    u8 pad3C[0xC];
    u16 state;
    u8 pad4A[2];
    s32 speed;
} Actor801F085C;

/* Per-frame update for a seeker actor: keeps its linked child on the probe point, then runs the spawn/hold/retract state machine and frees the child when the seeker is out of bounds. */ void updateSeekerLinkState(Actor801F085C *actor) {
    Sub801F085C *sub;
    Sub801F085C *childData;
    void *animComp;
    void *spawned;
    s32 reachedEnd;
    u8 *statusBlock;
    Actor801F085C *child;

    sub = actor->sub;
    if (sub != NULL) {
        if (getNodeWorldPos(sub, 0x100, &playerProbePos.x) != 0) {
            child = actor->child;
            if (child != NULL) {
                childData = child->sub;
                if (childData != NULL) {
                    childData->f0E |= 0x8000;
                    childData->x = playerProbePos.x;
                    childData->y = playerProbePos.y;
                    childData->z = playerProbePos.z;
                    childData->fA2 = sub->fA2;
                    childData->fA0 += actor->speed * 2;
                }
            }
        }
        animComp = findComponentByTag(actor, 0x400);
        if (animComp != NULL) {
            reachedEnd = stepActorTrack(actor);
            statusBlock = sub->f114;
            switch (actor->state) {
                case 0:
                    actor->state = 3;
                    actor->speed = 0x18;
                    setSequenceIndex(animComp, 4);
                    break;
                case 3:
                    if (statusBlock != NULL && (*(s32 *)(statusBlock + 0x14) & 1)) {
                        actor->state = 6;
                        actor->speed = 0;
                        setSequenceIndex(animComp, 0xC);
                    }
                    break;
                case 6:
                    if (actor->child == NULL) {
                        child = spawnActor(playerProbePos.x, playerProbePos.y, playerProbePos.z, 0xFE, 0x11);
                        if (child != NULL) {
                            appendActorChild(actor, child);
                        }
                    }
                    if (reachedEnd != 0) {
                        actor->speed = 0x12;
                        actor->state = 0xD;
                    }
                    break;
                case 0xD:
                    if (statusBlock != NULL && (*(s32 *)(statusBlock + 0x14) & 8)) {
                        child = actor->child;
                        if (child != NULL) {
                            freeActor(child);
                        }
                        actor->state = 3;
                        actor->speed = 0x18;
                        setSequenceIndex(animComp, 4);
                    }
                    break;
            }
            steerActorMotion(actor, actor->speed);
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        child = actor->child;
        if (child != NULL) {
            freeActor(child);
        }
        freeActor(actor);
    }
}

