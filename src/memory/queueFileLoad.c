#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 fileLoadQueueHead;
extern s32 fileLoadQueueCount;
extern s32 resourceSlotTable;

/* Adds a file load request to the next free slot of the 16-entry load queue (0x18 bytes each) and returns the slot index. */ s32 queueFileLoad(s32 dest, s32 romOffset, s32 size, s32 arg3, s32 arg4, s32 flags) {
    s32 slot;
    s8 *entry;

    slot = (fileLoadQueueHead + fileLoadQueueCount) & 0xF;
    entry = (slot * 0x18) + (s8 *)&resourceSlotTable;
    *(s32 *)(entry + 0x0) = dest;
    *(s32 *)(entry + 0x4) = romOffset;
    *(s32 *)(entry + 0xC) = flags;
    *(s32 *)(entry + 0x8) = size;
    *(s32 *)(entry + 0x10) = arg3;
    *(s32 *)(entry + 0x14) = arg4;
    fileLoadQueueCount += 1;
    return slot;
}

