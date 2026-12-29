#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s32 trackPathTable[]; static inline s32 add(s32 a, s32 b) { return a + b; }
void setTrackHeading(void *, void *);
void *findPathSegmentAtTime(void *, s32);
s32 sampleSegmentAtTime(s32, void *, void *);

/* Moves a track follower by distance, clamped to the current path segment's length, then samples its position and heading on the segment and copies them into the follower's transform. */ void advanceTrackFollower(u8 *follower, s32 distance) {
    s32 segOffset; u8 *seg; u8 *node; u8 *outPos;
    segOffset = *(s32 *)(follower + 0x110) * 4; seg = (u8 *)((trackPathTable[0] + add(segOffset, 4)) + *(s32 *)((char *)(segOffset + trackPathTable[0]) + 4));
    *(s32 *)(follower + 0x10C) += distance;
    if (*(s32 *)(follower + 0x10C) < 0) {
        *(s32 *)(follower + 0x10C) = 0;
    }
    if (*(s32 *)(follower + 0x10C) > *(s32 *)(seg + 0x4)) {
        *(s32 *)(follower + 0x10C) = *(s32 *)(seg + 0x4);
    }
    outPos = follower + 0x120;
    node = findPathSegmentAtTime(seg, *(s32 *)(follower + 0x10C));
    *(void **)(follower + 0x114) = node;
    sampleSegmentAtTime(*(s32 *)(follower + 0x10C), node, outPos);
    setTrackHeading(node, outPos);
    *(s32 *)(follower + 0x14) = *(s32 *)(follower + 0x120);
    *(s32 *)(follower + 0x18) = *(s32 *)(follower + 0x124);
    *(s32 *)(follower + 0x1C) = *(s32 *)(follower + 0x128);
}

