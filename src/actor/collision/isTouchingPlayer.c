#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 pad0[2];
    s32 x;
    s32 y;
    s32 z;
} Pos;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 radius;
    s32 pad8;
    s32 flags;
} Hit;

typedef struct {
    s32 pad0[5];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x40];
    s32 f60;
} Obj;

extern s32 playerNode;
extern s32 anchorActor;
extern Pos *playerAnchorNode;
extern s32 playerEventFlags;
extern s32 playerHitDepth;

s32 getSegmentEntries(Obj *, Hit **);
s32 getSphereBoxOverlap(s32, s32, Obj *, Hit *);

/* True when a hit-testable object overlaps the player: the object must be within 0x1000 on each axis of the player's anchor,
 * then each of its segment hit boxes is tested against the player node. Records the penetration depth in playerHitDepth. */
s32 isTouchingPlayer(Obj *arg0) {
    Hit *hits;
    s32 hitCount;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;

    dx = playerAnchorNode->x - arg0->x;
    if (dx < 0) {
        dx = arg0->x - playerAnchorNode->x;
    }
    dy = playerAnchorNode->y - arg0->y;
    if (dy < 0) {
        dy = arg0->y - playerAnchorNode->y;
    }
    dz = playerAnchorNode->z - arg0->z;
    if (dz < 0) {
        dz = arg0->z - playerAnchorNode->z;
    }

    if (dx <= 0x1000) {
        if (dy <= 0x1000) {
            if (dz <= 0x1000) {
                if (arg0->f60 != 0 && (playerEventFlags & 0x200000)) {
                    return 0;
                }
                if (anchorActor != 0) {
                    hitCount = getSegmentEntries(arg0, &hits);
                    if (hitCount != 0) {
                        for (i = 0; i < hitCount; i++) {
                            if ((hits->flags & 0x600) && !(hits->flags & 0xC0000000)) {
                                playerHitDepth = getSphereBoxOverlap(playerNode, anchorActor, arg0, hits);
                                if (playerHitDepth != 0) {
                                    return 1;
                                }
                            }
                            hits++;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

