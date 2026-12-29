#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void *findFreeBlock(u32, void *);
void heapUnlinkFreeBlock(void *, void *);
void *findNextFreeBlock(void *);
void *splitFreeBlock(void *, u32, void *);

/* Allocates size bytes from the heap's free list (first fit), splitting the block if the remainder is large enough, and returns the payload pointer (block + 0x20), or NULL if nothing fits. */ void *heapAlloc(u32 size, u32 *heap) {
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
        result = splitFreeBlock(block, size, heap);
    }
    if (result == (void *)heap[2]) {
        heap[2] = (u32)findNextFreeBlock(result);
    }
    return result;
}

