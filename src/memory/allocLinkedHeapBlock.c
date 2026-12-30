#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void *heapAllocFreeBlock(s32, s32);

/* Allocates a heap block of the given size, stores the tag at its start, links it into linkSlot, and returns the data after the header; returns NULL if the heap is full. */ s32 allocLinkedHeapBlock(s32 size, s32 *linkSlot, s32 heap, s16 tag) {
    char *block;
    s32 data;

    block = heapAllocFreeBlock(size, heap);
    if (block == NULL) {
        return 0;
    }
    data = (s32)(block + 0x20);
    ((s32 *)block)[1] = (s32)linkSlot;
    *linkSlot = data;
    *(s16 *)block = tag;
    return data;
}

