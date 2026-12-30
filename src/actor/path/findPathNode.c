#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void *findPathSegmentAtTime(void *, s32);
extern s32 * volatile trackPathTable;

/* Looks up the path record for pathIndex: reads its offset from trackPathTable and finds the segment at time from there. */ void *findPathNode(s32 pathIndex, s32 time) {
    s32 segmentOffset = trackPathTable[pathIndex + 1];
    return findPathSegmentAtTime((s8 *)&trackPathTable[pathIndex + 1] + segmentOffset, time);
}

