#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    u8 pad0C[8];
    s32 f14;
    u16 f18;
    u16 f1A;
    u8 pad1C[6];
    u16 f22;
} Entry;

typedef struct {
    u8 pad00[0xC];
    u16 f0C;
    u8 pad0E[2];
    s32 f10;
    u8 pad14[0x8E];
    u16 fA2;
    u8 padA4[2];
    s16 fA6;
} Actor38;

typedef struct {
    u8 pad00[0x34];
    void *f34;
    Actor38 *f38;
    u8 pad3C[1];
    s8 f3D;
    u8 pad3E[0xA];
    s16 f48;
    u16 f4A;
} Actor;

s32 findTrackIndexOrNeg(s32);
void freeActorWithLinkedFlag(void *);
void addToListHead(void **, void *);
extern s32 cameraState;
extern s32 * volatile trackPathTable;
extern void *D_8009ECF4;
extern s32 assetBlockBase;
extern u8 updateBouncingDebris[];

/* Places an actor on its track path from an entry in the track table, setting its target, speed and flags; frees the actor if no path node is found, otherwise adds it to the camera follow list. */ /* Places an actor on its track path from a 0x20-byte entry table, setting its position target, speed and flags; frees the actor if no path node is found, otherwise adds it to the camera follow list. */ void initActorOnTrackPath(Actor *actor) {
    Actor38 *actorData;
    Entry *entry;
    s32 idx;
    s32 targetBlock;
    s32 target;
    s32 *pathNode;
    s32 entryIndex;

    actorData = actor->f38;
    entryIndex = *(s32 *)((u8 *)(*(void **)((u8 *)actor->f34 + 0x10)) + 4);
    actor->f4A = 0;
    actor->f3D = (s8)entryIndex;
    entry = (Entry *)(updateBouncingDebris + 0x124) + (entryIndex & 0xFF);
    actorData->fA6 = 0;
    actorData->fA2 = entry->f22;
    actor->f48 = 0;
    targetBlock = entry->f14;
    if (targetBlock == 0x8000) {
        target = cameraState;
    } else {
        target = assetBlockBase + (targetBlock * 0x6C);
    }
    actorData->f10 = target;
    actorData->f0C = entry->f18;
    actor->f4A = entry->f1A;
    idx = findTrackIndexOrNeg(entry->f00);
    {
        s32 idx2 = findTrackIndexOrNeg(entry->f00);
        s32 o = idx * 4 + 4;
        s32 *t1 = trackPathTable;
        s32 *t2 = trackPathTable;
        pathNode = (s32 *)(((u8 *)t2 + o + t1[idx2 + 1]) + (entry->f04 * 0x1C + 0x30));
    }
    if (pathNode != NULL) {
        pathNode[1] = -entry->f08;
        pathNode[5] = (pathNode[5] & ~0x100) | 0x80;
    } else {
        freeActorWithLinkedFlag(actor);
        return;
    }
    addToListHead(&D_8009ECF4, actor);
}

