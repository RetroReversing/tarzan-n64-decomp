#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct PathFollower {
    u8 pad0[0xC];
    u8 *pathData;
    u8 pad1[4];
    u32 segmentPtr;
    s32 segmentIndex;
    u8 pad2[0x18];
    s32 direction;
} PathFollower;

void *findComponentByTag(s32 a, u32 b);
s32 updatePathSegmentProgress(u32 a, s32 b);

/* Advances the path follower component on an actor by one segment in its direction (1 forward, 2 back), clamps the segment pointer and index to the path's bounds, and stores the progress result. Always returns 0. */
s32 stepPathFollower(s32 arg0) {
    PathFollower *follower;
    s32 segmentCount;
    u8 *segmentEnd;

    follower = findComponentByTag(arg0, 0x40000000);
    if (follower != NULL) {
        segmentCount = *(u16 *)(follower->pathData + 2);
        switch (follower->direction) {
        case 1:
            follower->segmentPtr += 0x1C;
            follower->segmentIndex += 1;
            break;
        case 2:
            follower->segmentPtr -= 0x1C;
            follower->segmentIndex -= 1;
            break;
        }
        follower->direction = updatePathSegmentProgress(follower->segmentPtr, arg0);
        segmentEnd = follower->pathData + (segmentCount * 0x1C + 0x30);
        if ((u32)segmentEnd < follower->segmentPtr) {
            follower->segmentPtr = (u32)segmentEnd;
        }
        if (follower->segmentPtr < (u32)(follower->pathData + 0x30)) {
            follower->segmentPtr = (u32)(follower->pathData + 0x30);
        }
        if (follower->segmentIndex >= segmentCount) {
            follower->segmentIndex = segmentCount;
        }
        if (follower->segmentIndex <= 0) {
            follower->segmentIndex = 0;
        }
    }
    return 0;
}
