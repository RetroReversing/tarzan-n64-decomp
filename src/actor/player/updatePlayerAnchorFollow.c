#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 updateMovingObject(void *, s32, void *);
extern void *playerNode;
extern void *playerAnchorNode;
extern u16 targetMode;
extern u16 playerTargetHeading;

typedef struct {
    char pad0[0x54];
    s32 velX;
    char pad58[0x4];
    s32 velZ;
    char pad60[0x15];
    u8 mode;
    char pad76[0xBC];
    u16 heading;
} PlayerNode;

typedef struct {
    char pad0[0x8];
    s32 x;
    s32 y;
    s32 z;
} PlayerAnchor;

/* Advances the player node one frame while targetMode is 2, 5 or 6, moves the anchor with the node's
 * velocity and lift, and copies the node's heading to the target heading (turned 180 degrees when the
 * node is not in mode 0). */
void updatePlayerAnchorFollow(void *speed, s32 lift) {
    u16 heading;
    s32 mode;

    mode = targetMode;
    if (mode != 2) {
        if (mode < 2) {
            return;
        }
        if (mode >= 7) {
            return;
        }
        if (mode < 5) {
            return;
        }
    }
    updateMovingObject(speed, 0, playerNode);
    heading = (((PlayerNode *) playerNode)->heading);
    (((PlayerAnchor *) playerAnchorNode)->x) = (s32) ((((PlayerAnchor *) playerAnchorNode)->x) + (((PlayerNode *) playerNode)->velX));
    playerTargetHeading = heading;
    (((PlayerAnchor *) playerAnchorNode)->z) = (s32) ((((PlayerAnchor *) playerAnchorNode)->z) + (((PlayerNode *) playerNode)->velZ));
    if ((((PlayerNode *) playerNode)->mode) == 0) {
        playerTargetHeading = heading ^ 0x800;
    }
    (((PlayerAnchor *) playerAnchorNode)->y) = (s32) ((((PlayerAnchor *) playerAnchorNode)->y) + lift);
}
