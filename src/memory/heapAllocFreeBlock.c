#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void *findFreeBlock(u32, void *);
void heapUnlinkFreeBlock(void *, void *);
void *findNextFreeBlock(void *);
void *splitHeapBlock(void *, u32, void *);

/* Allocates size bytes (rounded to 8, then doubled) from the free list in heap: uses the first block that fits, unlinks it if the leftover is too small to split, and moves the heap's rover pointer off the block when it was the one returned. */
void *heapAllocFreeBlock(u32 size, u32 *heap) {
    u32 *block;
    void *result;

    size += 7;
    size >>= 3;
    size <<= 1;

    block = findFreeBlock(size, (void *)heap[1]);
    if (!block) {
        return 0;
    }
    if (size + 0x60 >= block[2]) {
        heapUnlinkFreeBlock(block, heap);
        result = block;
    } else {
        result = splitHeapBlock(block, size, heap);
    }
    if (result == (void *)heap[2]) {
        heap[2] = (u32)findNextFreeBlock(result);
    }
    return result;
}

