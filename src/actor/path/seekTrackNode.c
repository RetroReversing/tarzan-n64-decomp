#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 advanceTrackCursor(s32 *, s32, s32);
void *findPathNode(s32, s32);
extern struct { s32 value; } sTrackCursorPos;
extern s32 trackSeekTargetDist;
extern s32 trackSegmentRemaining;
extern void *trackSeekNodePtr;
extern s32 trackSlack;

/* Looks up the path node for a track position, records the track cursor state and advances it; moves to the next node when the cursor reaches the end of the segment. Returns the current node, or NULL for a blocked node. */ void *seekTrackNode(void *arg0, s32 arg1, s32 arg2) {
    void *node;
    s32 distance;
    s32 a = *(s32 *)((s8 *)arg0 + 4);
    s32 b = *(s32 *)arg0;

    trackSlack = 32;
    node = findPathNode(a, b);
    if (*(s32 *)((s8 *)node + 0x14) & 0x2000) {
        return NULL;
    }
    distance = *(s32 *)((s8 *)node + 0x28) - *(s32 *)arg0;
    {
        s32 startPos = *(s32 *)((s8 *)arg0 + 4);
        trackSeekNodePtr = node;
        sTrackCursorPos.value = startPos;
    }
    trackSegmentRemaining = distance;
    trackSeekTargetDist = *(s32 *)arg0 + distance;
    if ((advanceTrackCursor(&sTrackCursorPos.value, arg1, arg2) & 2) && (trackSegmentRemaining > 0)) {
        trackSeekNodePtr = (u8 *)trackSeekNodePtr + 0x1C;
    }
    return trackSeekNodePtr;
}

