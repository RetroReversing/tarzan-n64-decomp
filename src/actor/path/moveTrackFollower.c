#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 snapTrackFollowerToPath();
s32 seekAndSampleTrack();
s32 snapTrackFollowerToNode();

/* Moves a track follower when it is active and on a valid track: direction 0 snaps to the nearest node, positive moves forward, negative moves back. Returns 4 when the move fails, else 0. */ s32 moveTrackFollower(s32 direction, s32 arg1, void *follower) {
    s32 result;

    result = 0;
    if (*(s32 *)((u8 *)follower + 0x108) != 1) {
        return result;
    }
    result = 2;
    if (*(s32 *)((u8 *)follower + 0x110) == -1) {
        return result;
    }
    if (direction == 0) {
        result = snapTrackFollowerToPath(follower);
    } else if (direction > 0) {
        result = seekAndSampleTrack(follower);
    } else {
        result = snapTrackFollowerToNode(follower);
    }
    *(s32 *)((u8 *)follower + 0x114) = result;
    return (result == 0) * 4;
}

