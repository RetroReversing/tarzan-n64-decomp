#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 rotateOffsetByAngle();

/* Rotates the offset (x, z) by the actor's heading into outPos, then returns the squared distance from the target to that point. */ s32 getRotatedOffsetDistSq(void *offset, void *actor, void *target, void *outPos) {
    s32 rotatedPos[2];
    s32 dx;
    s32 dy;
    volatile s32 *rotated = (volatile s32 *)outPos;

    rotateOffsetByAngle(rotatedPos, *(s16 *)((s8 *)offset + 0), *(s16 *)((s8 *)offset + 4), -*(s16 *)((s8 *)actor + 0xA2));
    {
      __typeof__((rotatedPos[1]) + 0) callArg = rotatedPos[1];
      rotated[0] = rotatedPos[0];
      rotated[1] = callArg;
    }
    dx = (rotated[0] + ((s32 *)actor)[5]) - ((s32 *)target)[5];
    dy = (rotated[1] + ((s32 *)actor)[7]) - ((s32 *)target)[7];
    return (dx * dx) + (dy * dy);
}

