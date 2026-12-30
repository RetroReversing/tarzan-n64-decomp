#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* identical to updateTrackPatrolActor (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x14];
    s32 flags;
} Track;

typedef struct {
    u8 pad0[0xE];
    u16 flags;
    s32 model;
    u8 pad14[0x4];
    s32 unk18;
    u8 pad1C[0x3C];
    s32 unk58;
    u8 pad5C[0x14];
    s32 dir;
    u8 pad74[0x1];
    u8 unk75;
    u8 pad76[0x96];
    s32 unk10C;
    s32 unk110;
    Track *unk114;
} SubObj;

typedef struct {
    u8 pad0[0x38];
    SubObj *unk38;
    u8 pad3C[0xE];
    u16 unk4A;
    u8 pad4C[0x4];
    s32 unk50;
} Actor;

s32 checkActorHitBoxes(void *);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void *initTaggedComponent(void *, void *);
s16 stepActorTrack(void *);
void steerActorMotion(void *, s32);
void recordHitScore(void *, s32);
s32 isActorOutOfBounds(void *);
s32 isTouchingPlayer(void *);
void setSequenceIndex(void *, s32);

extern s32 childSpawnCounterAlt;
extern s32 *trackPathTable;
extern s32 assetBlockBase;
extern u8 initChildActorStateAlt[];

/* Overlay copy of updateTrackPatrolActor: moves the actor along its track, bounces on player contact, swaps its model and sequence on each turn, and frees it when it leaves bounds. */ void updateTrackPatrolActorOverlay(Actor *actor) {
    SubObj *subObj;
    s32 distToEnd;
    s32 switchCount;
    s32 *entry;
    s32 *seg;

    subObj = actor->unk38;
    if (subObj != NULL && findComponentByTag(actor, 0x400) != NULL) {
        stepActorTrack(actor);
        steerActorMotion(actor, 0x28);
        subObj->unk18 += subObj->unk58;
        if (*((u8 *)subObj + 0x74) != 0) {
            *((u8 *)subObj + 0x74) = *((u8 *)subObj + 0x74) - 1;
        } else if (isTouchingPlayer(subObj) != 0) {
            if (actor->unk4A & 1) {
                recordHitScore(actor, 6);
            }
            *((u8 *)subObj + 0x74) = 0x10;
            subObj->unk75 = ~subObj->unk75;
        }
        {
            s32 _rel = trackPathTable[subObj->unk110 + 1];
            s32 *_sg = (s32 *)((u8 *)&trackPathTable[subObj->unk110] + _rel);
            s32 len = _sg[2];
            s32 pos = subObj->unk10C;
            u8 f;
            if (subObj->unk75) {
                distToEnd = pos;
                f = subObj->unk75;
            } else {
                distToEnd = len - pos;
                f = subObj->unk75;
            }
            if (distToEnd < 0x64) { subObj->unk75 = ~f; }
        }
        if (!(subObj->unk114->flags & 1)) {
            actor->unk50 = 0;
        } else if (actor->unk50 == 0) {
            actor->unk50 = 1;
            switchCount = ++childSpawnCounterAlt;
            if (actor->unk4A & 1) {
                switch (switchCount % 3) {
                case 0:
                    subObj->model = assetBlockBase + 0x8DC;
                    setSequenceIndex(initTaggedComponent(actor, initChildActorStateAlt + 0x7C), 0);
                    subObj->flags &= ~0x200;
                    break;
                case 1:
                    subObj->model = assetBlockBase + 0x8DC;
                    setSequenceIndex(initTaggedComponent(actor, initChildActorStateAlt + 0x7C), 0);
                    subObj->dir = 2;
                    subObj->flags |= 0x200;
                    break;
                default:
                    subObj->model = assetBlockBase + 0x8DC;
                    setSequenceIndex(initTaggedComponent(actor, initChildActorStateAlt + 0x7C), 0);
                    subObj->dir = 3;
                    subObj->flags |= 0x200;
                    break;
                }
            } else {
                switch (switchCount % 4) {
                case 0:
                    subObj->model = assetBlockBase + 0x948;
                    setSequenceIndex(initTaggedComponent(actor, initChildActorStateAlt + 0x70), 0);
                    subObj->flags &= ~0x200;
                    break;
                case 1:
                    subObj->model = assetBlockBase + 0x948;
                    setSequenceIndex(initTaggedComponent(actor, initChildActorStateAlt + 0x70), 0);
                    subObj->dir = 2;
                    subObj->flags |= 0x200;
                    break;
                case 2:
                    subObj->model = assetBlockBase + 0x870;
                    setSequenceIndex(initTaggedComponent(actor, initChildActorStateAlt + 0x64), 0);
                    subObj->flags &= ~0x200;
                    break;
                default:
                    subObj->model = assetBlockBase + 0x870;
                    setSequenceIndex(initTaggedComponent(actor, initChildActorStateAlt + 0x64), 0);
                    subObj->dir = 2;
                    subObj->flags |= 0x200;
                    break;
                }
            }
        }
        checkActorHitBoxes(actor);
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

