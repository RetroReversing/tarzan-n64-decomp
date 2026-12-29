#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 getFloorDistance(void *actor);

/* Snaps an actor down onto the floor below it when the drop is small enough. Returns 1 when the
 * actor is on the floor (after snapping), 0 otherwise. The allowed drop grows with how far the
 * actor moved this frame (from its previous position at +0x48..+0x50). */
s32 snapToFloor(void *actor) {
    s32 diffX, diffY, diffZ;
    s32 absX, absY, absZ;
    s32 floorDist;

    diffX = *(s32 *)((char *)actor + 0x14) - *(s32 *)((char *)actor + 0x48);
    absX = (diffX >= 0) ? (diffX) : (-diffX);
    diffY = *(s32 *)((char *)actor + 0x18) - *(s32 *)((char *)actor + 0x4C);
    absY = (diffY >= 0) ? (diffY) : (-diffY);
    diffZ = *(s32 *)((char *)actor + 0x1C) - *(s32 *)((char *)actor + 0x50);
    absZ = (diffZ >= 0) ? (diffZ) : (-diffZ);
    floorDist = getFloorDistance(actor);
    if (floorDist == 0x7FFFFFFF) {
        return 0;
    }
    if (floorDist == 0) {
        return 1;
    }
    if (floorDist >= 0) {
        return 0;
    }
    absX = absY + absX + absZ + 0x4000;
    absX = ~absX + 1;
    if (floorDist < absX) {
        return 0;
    }
    *(s32 *)((char *)actor + 0x18) += floorDist;
    return 1;
}

