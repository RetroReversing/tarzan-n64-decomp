#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct S_Node {
    u8 pad0[0x14];
    s32 f14;
    u8 pad18[0x4];
    s32 f1C;
    u8 pad20[0x14];
    struct S_Node *next;
} S_Node;

typedef struct {
    u8 pad0[0x6];
    s16 f6;
    u8 pad8[0x4];
    s32 fC;
} S_Hit;

typedef struct {
    u8 pad0[0x8];
    s32 f8;
    u8 padC[0x4];
    s32 f10;
} S_E0;

typedef struct {
    u8 pad0[0x60];
    S_Node *head;
    u8 pad64[0xCE];
    s16 f132;
    u8 pad134[0xC];
    s16 f140;
} S_C8;

s32 angleDiff(s32, s32);
s32 arcTan2(s32, s32);
s32 updateMovingObject(s32, s32, S_C8 *);
s32 getSegmentEntries(S_Node *, S_Hit **);
s32 intSqrt(s32);
extern S_C8 *playerNode;
extern S_E0 *playerAnchorNode;

/* Pushes the player out of wall segments: for each wall hit close enough to the player, moves the player back along the approach direction. */ void pushPlayerFromWalls(void) {
    S_Hit *hit;
    S_Node *node;
    s32 count;
    s32 i;
    s32 offsetX;
    s32 offsetZ;
    s32 dist;
    s32 height;

    if (playerNode->head != NULL) {
        for (node = playerNode->head; node != NULL; node = node->next) {
            count = getSegmentEntries(node, &hit);
            if (count == 0) {
                continue;
            }
            for (i = 0; i < count; i++) {
                if ((hit->fC & 0x10) == 0) {
                    continue;
                }
                if ((hit->fC & 0xC0000000) != 0x80000000) {
                    continue;
                }
                offsetX = playerAnchorNode->f8 - node->f14;
                offsetZ = playerAnchorNode->f10 - node->f1C;
                height = hit->f6;
                height -= playerNode->f140;
                dist = intSqrt(offsetX * offsetX + offsetZ * offsetZ) >> 6;
                if (height < dist) {
                    height = dist - height;
                    if (angleDiff(arcTan2(offsetX, offsetZ), playerNode->f132) < 0x400) {
                        height = ~height + 1;
                    }
                    updateMovingObject(height, 0, playerNode);
                }
            }
        }
    }
}

