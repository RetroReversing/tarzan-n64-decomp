#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void *heapAllocFreeBlock();

/* Allocates a heap block of size bytes and returns its payload (block + 0x20), or NULL if the heap is full.
 * The block's owner slot (+4) points back at ownerSlot, *ownerSlot is set to the payload, and tag is stored
 * in the block header. The allocation is tried twice before giving up. */
void *allocTrackedBlock(s32 size, void **ownerSlot, s32 heap, s32 tag) {
    char *block;
    char *payload;

    block = heapAllocFreeBlock(size, heap);
    payload = block + 0x20;
    if (block == 0) {
        block = heapAllocFreeBlock(size, heap);
        payload = block + 0x20;
        if (block == 0) {
            return 0;
        }
    }
    *(void ***)(block + 4) = ownerSlot;
    *ownerSlot = payload;
    *(s16 *)block = tag;
    return payload;
}

