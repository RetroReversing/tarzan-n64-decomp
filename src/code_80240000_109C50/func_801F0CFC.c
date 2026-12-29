#include "common_code_80240000_109C50.h"

s32 getNodeWorldPos(void *, s32, s32 *);
void *findComponentByTag(void *, s32);
s16 stepActorTrack(void *);
void *spawnActor(s32, s32, s32, s32, s32);
void appendActorChild(void *, void *);
void unlinkActorNode(void *);
void actorUpdateTransform(void *);
void freeActor(void *);
void setSequenceIndex(void *, s32);
void steerActorMotion(void *, s32);

typedef struct { s32 x; s32 y; s32 z; } ProbeVec;
extern ProbeVec playerProbePos;

typedef struct {
    u8 pad0[0x840];
    s32 f840;
    s32 f844;
} Global800E18A0;
extern Global800E18A0 *D_800E18A0;
extern s32 D_80248420;

typedef struct Sub801F0CFC {
    u8 pad0[0xE];
    u16 f0E;
    u8 pad10[4];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x34];
    s32 vx;
    s32 vy;
    s32 vz;
    u8 pad60[0x40];
    u16 fA0;
    u16 fA2;
    u8 padA4[0x64];
    s32 f108;
    s32 f10C;
    s32 f110;
    u8 *f114;
    u8 pad118[0x1A];
    u16 f132;
    u8 pad134[0x8];
    s32 f13C;
} Sub801F0CFC;

typedef struct Actor801F0CFC {
    u8 pad0[0x18];
    struct Actor801F0CFC *child;
    u8 pad1C[0x10];
    s32 f2C;
    s32 f30;
    u8 pad34[0x4];
    Sub801F0CFC *sub;
    u8 pad3C[0xA];
    u16 f46;
    u16 state;
    u8 pad4A[2];
    s32 speed;
} Actor801F0CFC;

void func_801F0CFC(Actor801F0CFC *arg0) {
    Sub801F0CFC *sub;
    Sub801F0CFC *childSub;
    void *comp;
    s32 done;
    u8 *p114;
    Actor801F0CFC *child;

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
                case 1:
                    arg0->state = 3;
                    arg0->speed = 0x18;
                    setSequenceIndex(comp, 0);
                    break;
                case 3:
                    if (p114 != NULL && (*(s32 *)(p114 + 0x14) & 1)) {
                        arg0->state = 6;
                        arg0->speed = 0;
                        setSequenceIndex(comp, 2);
                    }
                    break;
                case 6:
                    if (arg0->child == NULL) {
                        child = spawnActor(playerProbePos.x, playerProbePos.y, playerProbePos.z, 0xFE, 0x11);
                        if (child != NULL) {
                            appendActorChild(arg0, child);
                        }
                    }
                    arg0->speed = 0x12;
                    arg0->state = 0xD;
                    break;
                case 0xD:
                    if (p114 != NULL && (*(s32 *)(p114 + 0x14) & 8)) {
                        arg0->state = 0xF;
                        arg0->speed = 0;
                        setSequenceIndex(comp, 4);
                    }
                    break;
                case 0xF:
                    if (done != 0) {
                        child = arg0->child;
                        if (child != NULL) {
                            unlinkActorNode(child);
                            childSub = child->sub;
                            child->f46 = 0x108;
                            child->f2C = D_800E18A0->f840;
                            child->f30 = D_800E18A0->f844;
                            child->speed = 0x30;
                            if (childSub != NULL) {
                                childSub->f108 = 1;
                                childSub->f110 = 0x6D;
                                childSub->f10C = 0;
                                actorUpdateTransform(childSub);
                                childSub->x += childSub->vx;
                                childSub->y += childSub->vy - 0x60;
                                childSub->z += childSub->vz;
                                childSub->fA2 = childSub->f132 ^ 0x800;
                            }
                        }
                        arg0->state = 3;
                        arg0->speed = 0x18;
                        setSequenceIndex(comp, 0);
                    }
                    break;
            }
            steerActorMotion(arg0, arg0->speed);
            if (sub->f13C & 2) {
                sub->f10C = 0;
            }
        }
    }
    if (D_80248420 == 0) {
        child = arg0->child;
        if (child != NULL) {
            freeActor(child);
        }
        freeActor(arg0);
    }
}
