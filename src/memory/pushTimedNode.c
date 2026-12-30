#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Pushes a block onto the front of owner's timed list, setting its countdown timer. tickTimedNodeList frees it when the timer runs out. */ void pushTimedNode(void *block, void *owner, s16 timer) {
    void *oldHead;

    oldHead = *(void **)((s8 *)owner + 0xC);
    *(s16 *)((s8 *)block - 0x1E) = timer;
    *(void **)((s8 *)block - 0xC) = oldHead;
    *(void **)((s8 *)owner + 0xC) = (s8 *)block - 0x20;
}

