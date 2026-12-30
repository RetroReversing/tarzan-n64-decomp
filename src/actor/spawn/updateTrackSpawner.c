#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct Obj {
    u8 pad00[0xC];
    s16 unkC;
    u8 pad0E[6];
    Vec3i pos;
    u8 pad20[0x18];
    struct Obj *body;
    u8 pad3C[1];
    u8 index;
    u8 pad3E[4];
    u16 flags42;
    u8 pad44[4];
    u16 state48;
    s16 unk4A;
} Obj;

typedef struct Entry {
    s32 trackId;
    s32 nodeIdx;
    u8 pad08[6];
    u16 unkE;
    u8 pad10[8];
} Entry;

typedef struct SpawnPair {
    s32 a;
    s32 b;
} SpawnPair;

extern Entry spawnEntryTable[];
extern SpawnPair spawnChildParams[];
extern s32 * volatile trackPathTable;

void *playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
s32 findTrackIndexOrNeg(s32 arg0);
void *spawnActor(s32 arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4);
void freeActor(void *arg0);
void unlinkActorFromList(void *arg0);
s32 isActorOutOfBounds(void *arg0);

/* Spawner trigger: once its state is idle and flag 0x80 is set, it marks its track node,
 * unlinks itself, spawns six child actors, and frees itself when it leaves the bounds. */
void updateTrackSpawner(Obj *spawner) {
    Obj *body;
    Entry *entry;
    s32 i;
    s32 trackIdx;
    s32 *node;
    Obj *spawned;

    body = spawner->body;
    entry = &spawnEntryTable[spawner->index];
    if ((spawner->state48 == 0) && (spawner->flags42 & 0x80)) {
        spawner->state48 = 1;
        playSfxAt(0x117, NULL, &body->pos);
        body->unkC = entry->unkE;
        trackIdx = findTrackIndexOrNeg(entry->trackId);
        {
            s32 nodeTrackIdx = findTrackIndexOrNeg(entry->trackId);
            s32 pathOffset = trackIdx * 4 + 4;
            s32 *pathTableA = trackPathTable;
            s32 *pathTableB = trackPathTable;
            node = (s32 *)(((u8 *)pathTableB + pathOffset + pathTableA[nodeTrackIdx + 1]) + (entry->nodeIdx * 0x1C + 0x30));
        }
        node[5] |= 0x100;
        unlinkActorFromList(spawner);
        for (i = 0; i < 6; i++) {
            spawned = spawnActor(body->pos.x, body->pos.y, body->pos.z, 0x13B, 0x11);
            if (spawned != NULL) {
                spawned->body->unkC = spawnChildParams[i].a;
                spawned->unk4A = spawnChildParams[i].b;
            }
        }
    }
    if (isActorOutOfBounds(spawner) != 0) {
        freeActor(spawner);
    }
}
