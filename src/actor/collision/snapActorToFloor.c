#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 getFloorDistance(void *actor);

/* Snaps the actor down onto the floor if the floor is within a small range below it. Returns 1 if it snapped. */
s32 snapActorToFloor(void *actor) {
    s32 yDiff;
    s32 maxDrop;
    s32 floorDist;

    yDiff = *(s32 *)((char *)actor + 0x14) - *(s32 *)((char *)actor + 0x48);
    maxDrop = (yDiff >= 0) ? (yDiff) : (-yDiff);
    if (maxDrop < 0x10) {
        maxDrop = 4;
    }
    maxDrop += 0x4000;
    floorDist = getFloorDistance(actor);
    if (floorDist == 0x7FFFFFFF) {
        return 0;
    }
    if (floorDist >= 0) {
        return 0;
    }
    maxDrop = ~maxDrop + 1;
    if (floorDist < maxDrop) {
        return 0;
    }
    *(s32 *)((char *)actor + 0x18) += floorDist;
    return 1;
}
