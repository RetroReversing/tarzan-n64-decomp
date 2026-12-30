#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u16 flags;
} Item;

typedef struct {
    s16 count;
    s16 pad2;
    Item items[1];
} Arg0;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 radius;
    s32 pad8;
    s32 flags;
} Hit;

typedef struct {
    s32 pad0[2];
    s32 x;
    s32 y;
    s32 z;
} Pos;

extern void *playerNode;
extern Pos *playerAnchorNode;
s32 getSegmentEntries(void *, Hit **);

/* Returns 1 if any collision segment on the player that is flagged 0x200 comes within its radius of one of the items in arg0, where the item is flagged 0x20; 0 otherwise. */
s32 isItemNearSegment(Arg0 *items, Vec3i *pos) {
    Hit *hit;
    s32 segmentCount;
    s32 i;
    s32 itemsLeft;
    Item *item;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 radius;

    segmentCount = getSegmentEntries(playerNode, &hit);
    if (segmentCount != 0) {
    for (i = 0; i < segmentCount; i++) {
        if (hit->flags & 0x200) {
            item = items->items;
            itemsLeft = items->count;
            while (--itemsLeft != -1) {
                if ((item->flags & 0x20) && ((hit->flags & 0xC0000000) == 0x80000000)) {
                    dx = (playerAnchorNode->x + hit->x) - (pos->x + item->x);
                    dy = (playerAnchorNode->y + hit->y) - (pos->y + item->y);
                    dz = (playerAnchorNode->z + hit->z) - (pos->z + item->z);
                    radius = hit->radius;
                    if ((dx * dx + dy * dy + dz * dz) < radius * radius) {
                        return 1;
                    }
                }
                item++;
            }
        }
        hit++;
    }
    }
    return 0;
}
