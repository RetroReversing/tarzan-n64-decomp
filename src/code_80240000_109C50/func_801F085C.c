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

void func_801F085C(Actor801F085C *arg0) {
    Sub801F085C *sub;
    Sub801F085C *childSub;
    void *comp;
    void *spawned;
    s32 done;
    u8 *p114;
    Actor801F085C *child;

    sub = arg0->sub;
    if (sub != NULL) {
        if (getNodeWorldPos(sub, 0x100, &playerProbePos.x) != 0) {
            child = arg0->child;
            if (child != NULL) {
                childSub = child->sub;
                if (childSub != NULL) {
                    childSub->f0E |= 0x8000;
                    childSub->x = playerProbePos.x;
                    childSub->y = playerProbePos.y;
                    childSub->z = playerProbePos.z;
                    childSub->fA2 = sub->fA2;
                    childSub->fA0 += arg0->speed * 2;
                }
            }
        }
        comp = findComponentByTag(arg0, 0x400);
        if (comp != NULL) {
            done = stepActorTrack(arg0);
            p114 = sub->f114;
            switch (arg0->state) {
                case 0:
                    arg0->state = 3;
                    arg0->speed = 0x18;
                    setSequenceIndex(comp, 4);
                    break;
                case 3:
                    if (p114 != NULL && (*(s32 *)(p114 + 0x14) & 1)) {
                        arg0->state = 6;
                        arg0->speed = 0;
                        setSequenceIndex(comp, 0xC);
                    }
                    break;
                case 6:
                    if (arg0->child == NULL) {
                        child = spawnActor(playerProbePos.x, playerProbePos.y, playerProbePos.z, 0xFE, 0x11);
                        if (child != NULL) {
                            appendActorChild(arg0, child);
                        }
                    }
                    if (done != 0) {
                        arg0->speed = 0x12;
                        arg0->state = 0xD;
                    }
                    break;
                case 0xD:
                    if (p114 != NULL && (*(s32 *)(p114 + 0x14) & 8)) {
                        child = arg0->child;
                        if (child != NULL) {
                            freeActor(child);
                        }
                        arg0->state = 3;
                        arg0->speed = 0x18;
                        setSequenceIndex(comp, 4);
                    }
                    break;
            }
            steerActorMotion(arg0, arg0->speed);
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        child = arg0->child;
        if (child != NULL) {
            freeActor(child);
        }
        freeActor(arg0);
    }
}

