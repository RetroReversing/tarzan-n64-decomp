#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    s32 w[24];
} Block60;

typedef struct {
    u8 pad0[0xC];
    s16 f_C;
    u16 f_E;
    u8 pad10[0x4];
    Vec3i pos;
    u8 pad20[0x80];
    Block60 blk;
} S_100;

extern S_100 *playerNode;
extern S_100 *playerSnapshot;

/* Copies the player's position and block data into playerSnapshot and tags it with snapshotTag, if a snapshot slot exists. */ void savePlayerSnapshot(s16 snapshotTag) {
    if (playerSnapshot != NULL) {
        playerSnapshot->f_C = snapshotTag;
        playerSnapshot->f_E |= 0x8000;
        playerSnapshot->pos = playerNode->pos;
        playerSnapshot->blk = playerNode->blk;
    }
}

