#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct Block {
    s16 unk0;
    s16 unk2;
    s32 *handle;
    u32 size;
    struct Block *prev;
    struct Block *freePrev;
    struct Block *freeNext;
    s32 unk18;
    s32 unk1C;
} Block;

typedef struct Heap {
    s32 unk0;
    Block *freeList;
    Block *firstFree;
} Heap;

void heapUnlinkFreeBlock(Block *, Heap *);
void heapInsertFreeBlock(Block *, Heap *);

#define NEXT_BLOCK(b) ((Block *)((u8 *)(b) + ((b)->size * 4 + sizeof(Block))))

/* Frees the block whose data starts at ptr: clears its handle, merges it with a free neighbour before and/or after it, and puts the result back in the free list. */
void heapFreeBlock(void *ptr, Heap *heap) {
    Block *block = (Block *)((u8 *)ptr - sizeof(Block));
    Block *prevBlock;
    Block *nextBlock;

    if (block->handle != (s32 *)-1) {
        *block->handle = 0;
    }

    prevBlock = block->prev;
    nextBlock = NEXT_BLOCK(block);

    if (block < heap->firstFree || heap->firstFree == NULL) {
        heap->firstFree = block;
    }

    if (nextBlock->handle == NULL) {
        heapUnlinkFreeBlock(nextBlock, heap);
        block->size += nextBlock->size + (sizeof(Block) / 4);
        block->unk0 = 0;
        {
            Block *tmp = NEXT_BLOCK(block);
            tmp->prev = block;
        }
    }

    if (prevBlock != NULL && prevBlock->handle == NULL) {
        prevBlock->size += block->size + (sizeof(Block) / 4);
        prevBlock->unk0 = 0;
        {
            Block *tmp = NEXT_BLOCK(block);
            tmp->prev = prevBlock;
        }
        heapUnlinkFreeBlock(prevBlock, heap);
        block = prevBlock;
        if (block < heap->firstFree || heap->firstFree == NULL) {
            heap->firstFree = block;
        }
    } else {
        block->handle = NULL;
    }

    heapInsertFreeBlock(block, heap);
}
