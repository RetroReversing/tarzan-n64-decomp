#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 clipMoveToWall(void *, s32, s32, s32, s32);

/* Tries to clip a move against the owner's wall list (0x38-byte entries at +0x3C, count at +0x38), stopping at the first wall the move hits. */ void clipMoveAgainstWalls(void *owner, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 wallsLeft;
    u8 *wall;

    wallsLeft = *(s32 *)((u8 *)owner + 0x38);
    wall = (u8 *)owner + 0x3C;
    for (wallsLeft -= 1; wallsLeft != -1; wallsLeft--) {
        if (clipMoveToWall(wall, arg1, arg2, arg3, arg4) != 0) {
            break;
        }
        wall += 0x38;
    }
}

