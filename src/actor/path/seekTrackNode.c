#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 advanceTrackCursor(s32 *, s32, s32);
void *findPathNode(s32, s32);
extern struct { s32 value; } D_80065308;
extern s32 D_8006530C;
extern s32 D_80065310;
extern void *D_80065314;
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
        D_80065314 = node;
        D_80065308.value = startPos;
    }
    D_80065310 = distance;
    D_8006530C = *(s32 *)arg0 + distance;
    if ((advanceTrackCursor(&D_80065308.value, arg1, arg2) & 2) && (D_80065310 > 0)) {
        D_80065314 = (u8 *)D_80065314 + 0x1C;
    }
    return D_80065314;
}

