#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 heapUnlinkFreeBlock();
s32 heapInsertFreeBlock();

/* Takes a free block off its list, keeps its first keepSize units, and turns the remainder into a new free block that goes back on the list. */ s32 splitHeapBlock(void *block, s32 keepSize, s32 listIndex) {
    u8 *rest;
    u8 *restFooter;
    s32 oldSize;

    heapUnlinkFreeBlock(block, listIndex);
    rest = (u8 *)(keepSize * 4);
    oldSize = *(s32 *)((u8 *)block + 8) - 8;
    rest = (u8 *)block + ((s32)rest + 0x20);
    *(void **)(rest + 0xC) = block;
    *(s32 *)(rest + 4) = 0;
    *(s16 *)rest = 0;
    *(s32 *)(rest + 8) = oldSize - keepSize;
    *(s32 *)((u8 *)block + 8) = keepSize;
    restFooter = rest + ((*(s32 *)(rest + 8) * 4) + 0x20);
    *(void **)(restFooter + 0xC) = rest;
    heapInsertFreeBlock(rest, listIndex);
    return (s32)block;
}

