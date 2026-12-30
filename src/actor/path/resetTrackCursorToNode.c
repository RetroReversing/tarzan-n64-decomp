#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
void *findPathNode(s32, s32);
s32 stepTrackCursor(s32 *, s32, s32);
extern struct { u8 pad[0x4]; s32 value; } D_8006531C;
extern s32 sTrackPrevNodeId;
extern s32 D_80065328;
extern void *trackCursorResetNodePtr;
extern s32 trackSlack;

/* Looks up the track node for the cursor's path and node id. If the node matches the cursor, resets the track cursor to it (slack 32) and advances it one step; returns the node the cursor now points at. */ void *resetTrackCursorToNode(void *cursor, s32 stepA, s32 stepB) {
    void *node;
    s32 cursorValue;
    s32 pathId = *(s32 *)((s8 *)cursor + 4);
    s32 nodeId = *(s32 *)cursor;

    trackSlack = 32;
    node = findPathNode(pathId, nodeId);
    if (*(s32 *)((s8 *)node + 0xC) == *(s32 *)cursor) {
        cursorValue = *(s32 *)((s8 *)cursor + 4);
        D_80065328 = -1;
        trackCursorResetNodePtr = node;
        D_8006531C.value = cursorValue;
        sTrackPrevNodeId = *(s32 *)cursor - 1;
        if (*(s32 *)cursor == *(s32 *)((s8 *)node + 0xC)) {
            stepTrackCursor(&D_8006531C.value, stepA, stepB);
        }
        return trackCursorResetNodePtr;
    }
    return node;
}

