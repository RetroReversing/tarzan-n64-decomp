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

/* Runs the launch state machine for a tracked actor: follows the probe position, spawns and launches a child actor, and frees the actor when the level flag clears. */ void updateLaunchStateActor(Actor801F0CFC *actor) {
    Sub801F0CFC *sub;
    Sub801F0CFC *childSub;
    void *comp;
    s32 trackDone;
    u8 *animData;
    Actor801F0CFC *child;

    sub = actor->sub;
    if (sub != NULL) {
        if (getNodeWorldPos(sub, 0x100, &playerProbePos.x) != 0) {
            child = actor->child;
            if (child != NULL) {
                childSub = child->sub;
                if (childSub != NULL) {
                    childSub->f0E |= 0x8000;
                    childSub->x = playerProbePos.x;
                    childSub->y = playerProbePos.y;
                    childSub->z = playerProbePos.z;
                    childSub->fA2 = sub->fA2;
                    childSub->fA0 += actor->speed * 2;
                }
            }
        }
        comp = findComponentByTag(actor, 0x400);
        if (comp != NULL) {
            trackDone = stepActorTrack(actor);
            animData = sub->f114;
            switch (actor->state) {
                case 0:
                case 1:
                    actor->state = 3;
                    actor->speed = 0x18;
                    setSequenceIndex(comp, 0);
                    break;
                case 3:
                    if (animData != NULL && (*(s32 *)(animData + 0x14) & 1)) {
                        actor->state = 6;
                        actor->speed = 0;
                        setSequenceIndex(comp, 2);
                    }
                    break;
                case 6:
                    if (actor->child == NULL) {
                        child = spawnActor(playerProbePos.x, playerProbePos.y, playerProbePos.z, 0xFE, 0x11);
                        if (child != NULL) {
                            appendActorChild(actor, child);
                        }
                    }
                    actor->speed = 0x12;
                    actor->state = 0xD;
                    break;
                case 0xD:
                    if (animData != NULL && (*(s32 *)(animData + 0x14) & 8)) {
                        actor->state = 0xF;
                        actor->speed = 0;
                        setSequenceIndex(comp, 4);
                    }
                    break;
                case 0xF:
                    if (trackDone != 0) {
                        child = actor->child;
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
                        actor->state = 3;
                        actor->speed = 0x18;
                        setSequenceIndex(comp, 0);
                    }
                    break;
            }
            steerActorMotion(actor, actor->speed);
            if (sub->f13C & 2) {
                sub->f10C = 0;
            }
        }
    }
    if (D_80248420 == 0) {
        child = actor->child;
        if (child != NULL) {
            freeActor(child);
        }
        freeActor(actor);
    }
}
