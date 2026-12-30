#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 isPathFlagAhead(s32 unused, void *actor, s32 distance);

/* Checks for a path flag ahead of the actor, temporarily setting its travel direction byte (at 0x75) to direction. */
s32 isPathFlagAheadInDirection(s32 unused, void *actor, s32 distance, u8 direction) {
    u8 savedDirection;
    s32 result;

    savedDirection = *((u8 *)actor + 0x75);
    *((u8 *)actor + 0x75) = direction;
    result = isPathFlagAhead(unused, actor, distance);
    *((u8 *)actor + 0x75) = savedDirection;
    return result;
}

