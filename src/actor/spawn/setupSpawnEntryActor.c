#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    u16 f0C;
    u16 f0E;
    u16 f10;
    u16 f12;
    u16 f14;
    u16 f16;
} Entry;

s32 func_80004624(s32);
void freeActorWithLinkedFlag(void *);
void addToListHead(void **, void *);

extern s32 cameraState;
extern s32 * volatile trackPathTable;
extern s32 assetBlockBase;
extern u8 initSpriteEffectActor[];
extern void *cameraFollowList;

/* Copies a spawn table entry into an actor's state, links it to its target and track path, and queues it for camera follow unless its type is 6. */ void setupSpawnEntryActor(void *actor) {
    s32 targetBlock;
    s32 trackIndex;
    s32 entryIndex;
    s32 pathNodeBase;
    s32 *pathNode;
    void *actorState;
    void *entry;
    u16 flagsB;
    s32 target;

    actorState = M2C_FIELD(actor, void **, 0x38);
    entryIndex = M2C_FIELD(M2C_FIELD(M2C_FIELD(actor, void **, 0x34), void **, 0x10), s32 *, 4);
    M2C_FIELD(actor, s8 *, 0x3D) = (s8) entryIndex;
    entry = initSpriteEffectActor + 0x38 + ((entryIndex & 0xFF) * 0x18);
    M2C_FIELD(actorState, u16 *, 0xA0) = (u16) M2C_FIELD(entry, u16 *, 0x10);
    M2C_FIELD(actorState, u16 *, 0xA2) = (u16) M2C_FIELD(entry, u16 *, 0x12);
    flagsB = (u16) M2C_FIELD(entry, u16 *, 0x14);
    M2C_FIELD(actorState, s16 *, 0xA6) = 0;
    M2C_FIELD(actorState, u16 *, 0xA4) = flagsB;
    M2C_FIELD(actor, s16 *, 0x48) = 0;
    targetBlock = M2C_FIELD(entry, s32 *, 8);
    if (targetBlock == 0x8000) {
        target = cameraState;
    } else {
        target = assetBlockBase + (targetBlock * 0x6C);
    }
    M2C_FIELD(actorState, s32 *, 0x10) = target;
    M2C_FIELD(actorState, u16 *, 0xC) = (u16) M2C_FIELD(entry, u16 *, 0xC);
    trackIndex = func_80004624(M2C_FIELD(entry, s32 *, 0));
    {
        s32 idx2 = func_80004624(M2C_FIELD(entry, s32 *, 0));
        s32 o = trackIndex * 4 + 4;
        s32 *t1 = trackPathTable;
        s32 *t2 = trackPathTable;
        pathNodeBase = (s32)((u8 *)t2 + o + t1[idx2 + 1]);
    }
    if (pathNodeBase != 0) {
        s32 off = M2C_FIELD(entry, s32 *, 4) * 0x1C + 0x30;
        pathNode = (s32 *)(pathNodeBase + off);
        if (pathNode != NULL) {
            pathNode[5] &= ~0x100;
        } else {
            freeActorWithLinkedFlag(actor);
            return;
        }
    } else {
        freeActorWithLinkedFlag(actor);
        return;
    }
    if (M2C_FIELD(actor, u8 *, 0x3D) != 6) {
        addToListHead(&cameraFollowList, actor);
    }
}

