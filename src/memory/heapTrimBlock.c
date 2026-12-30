#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct Block {
    s16 flags;
    s16 unk2;
    s32 unk4;
    u32 size;
    struct Block *prev;
    s32 unk10[4];
} Block;

void heapFreeBlock(void *, void *);

/* Shrinks a heap block in place to the requested size; if the leftover is large enough, splits it off and frees it. */ void *heapTrimBlock(void *ptr, s32 arg1, void *heap) {
    u32 newSize;
    u32 oldSize;
    u32 remainder;
    Block *block;
    Block *next;
    Block *nextBlock;

    block = (Block *)ptr - 1;
    newSize = arg1 + 7;
    newSize >>= 3;
    newSize <<= 1;
    oldSize = block->size;
    remainder = oldSize - newSize - 8;
    if (remainder >= 0x40U) {
        block->size = newSize;
        next = (Block *)((u8 *)block + (newSize * 4 + 0x20));
        nextBlock = (Block *)((u8 *)block + (oldSize * 4 + 0x20));
        next->unk4 = -1;
        next->size = remainder;
        next->flags = 0;
        next->prev = block;
        nextBlock->prev = next;
        heapFreeBlock(next + 1, heap);
    }
    return ptr;
}

