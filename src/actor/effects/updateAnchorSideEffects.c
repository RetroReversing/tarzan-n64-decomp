#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s16 c;
    s16 s;
} SinCos;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0x8];
    Vec3 pos;
    s16 *tbl;
    s32 pad[2];
    s32 ang2;
} AnchorNode;

typedef struct {
    u8 pad0[0xA2];
    s16 yaw;
} PlayerNode;

typedef struct {
    u8 pad0[0x16];
    s16 unk16;
} StateObj;

s32 getNodeWorldPos(void *, s32, Vec3 *);
void spawnActor(s32, s32, s32, s32, s32);

extern StateObj *playerAnimScript;
extern PlayerNode *playerNode;
extern AnchorNode *playerAnchorNode;
extern s16 angleCosTable[];

/* Spawns side-effect actors around the player anchor, offset by the player's yaw left and right. */
void updateAnchorSideEffects(void) {
    Vec3 pos;
    s16 *tbl;
    s32 pad[2];
    s32 ang2;
    s32 angle;
    s32 dx;
    s32 dz;
    s32 dist = 0xA0;
    s32 offset = 0x180;

    if (playerAnimScript->unk16 == 8) {
        if (getNodeWorldPos(playerNode, 0x100, &pos)) {
            spawnActor(pos.x, playerAnchorNode->pos.y, pos.z, 0x192, 0x11);
            spawnActor(pos.x, playerAnchorNode->pos.y, pos.z, 0x194, 0x11);
        }
        if (getNodeWorldPos(playerNode, 0x200, &pos)) {
            spawnActor(pos.x, playerAnchorNode->pos.y, pos.z, 0x192, 0x11);
            spawnActor(pos.x, playerAnchorNode->pos.y, pos.z, 0x194, 0x11);
        }
    }

    angle = (playerNode->yaw - offset) & 0xFFF;
    dx = (dist * angleCosTable[angle * 2 + 1]) >> 12;
    dz = (dist * angleCosTable[angle * 2]) >> 12;
    tbl = angleCosTable;
    if (playerAnimScript->unk16 == 0) {
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x192, 0x11);
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x194, 0x11);
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x193, 0x11);
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x193, 0x11);
    }
    if (playerAnimScript->unk16 == 0x10) {
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x192, 0x11);
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x194, 0x11);
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x193, 0x11);
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x193, 0x11);
    }

    ang2 = (playerNode->yaw + offset) & 0xFFF;
    dx = (dist * tbl[ang2 * 2 + 1]) >> 12;
    dz = (dist * tbl[ang2 * 2]) >> 12;
    if (playerAnimScript->unk16 == 8) {
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x192, 0x11);
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x194, 0x11);
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x193, 0x11);
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x193, 0x11);
    }
    if (playerAnimScript->unk16 == 0x18) {
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x192, 0x11);
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x194, 0x11);
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x193, 0x11);
        spawnActor(playerAnchorNode->pos.x + dx, playerAnchorNode->pos.y, playerAnchorNode->pos.z + dz, 0x193, 0x11);
    }
}
