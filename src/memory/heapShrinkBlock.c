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
void heapFreeBlock(void *, Heap *);

#define NEXT_BLOCK(b) ((Block *)((u8 *)(b) + ((b)->size * 4 + sizeof(Block))))

/* Splits an allocated block so that ptr keeps newSize bytes, and frees the tail (merging it into the previous free block when small). */ void *heapShrinkBlock(void *ptr, u32 newSize, Heap *heap) {
    u32 newWords;
    Block *block = (Block *)((u8 *)ptr - sizeof(Block));
    Block *prev;
    Block *next;
    Block *newBlock;

    newWords = newSize >> 2;
    next = NEXT_BLOCK(block);
    prev = block->prev;
    newWords -= 8;
    newBlock = (Block *)((u8 *)block + sizeof(Block) + newWords * 4);
    newBlock->handle = block->handle;
    newBlock->unk0 = block->unk0;
    newBlock->unk2 = block->unk2;
    if (newBlock->handle != (s32 *)-1) {
        do { *newBlock->handle = (s32)(newBlock + 1); } while (0);
    }
    newBlock->size = block->size - (newWords + 8);

    if (newWords < 0x40U) {
        if (prev->handle == NULL) {
            next->prev = newBlock;
            heapUnlinkFreeBlock(prev, heap);
            prev->handle = (s32 *)-1;
            prev->size += newSize >> 2;
            newBlock->prev = prev;
            heapFreeBlock(prev + 1, heap);
        } else {
            newBlock->prev = prev;
            prev->size += newSize;
        }
    } else {
        block->handle = (s32 *)-1;
        block->size = newWords;
        next->prev = newBlock;
        newBlock->prev = block;
        heapFreeBlock(block + 1, heap);
    }
    return newBlock + 1;
}

