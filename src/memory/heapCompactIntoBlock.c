#include "decompdecomp_sync_accd36b25aa1444969c8.h"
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

#define NEXT_BLOCK(b) ((Block *)((u8 *)(b) + ((b)->size * 4 + sizeof(Block))))

extern Block *findNextFreeBlock(Block *);
extern void heapUnlinkFreeBlock(Block *, Heap *);
extern void heapFreeBlock(void *, Heap *);

/* Unlinks a free block, slides the allocated block after it down into its space (fixing its handle), and frees the leftover space as a new free block. */ void heapCompactIntoBlock(Block *arg0, Heap *arg1) {
    s32 freeSize;
    Block *b;
    Block *next;
    Block *prev;
    s32 wordCount;
    s32 *src;
    s32 *dst;

    heapUnlinkFreeBlock(arg0, arg1);
    b = NEXT_BLOCK(arg0);
    freeSize = arg0->size;
    wordCount = b->size;
    prev = arg0->prev;
    dst = (s32 *)(arg0 + 1);
    src = (s32 *)(b + 1);
    *arg0 = *b;
    arg0->prev = prev;
    next = (Block *)((u8 *)b + (wordCount * 4 + sizeof(Block)));
    *arg0->handle = (s32)dst;
    while (--wordCount != -1) {
        *dst++ = *src++;
    }
    b = NEXT_BLOCK(arg0);
    next->prev = b;
    b->size = freeSize;
    b->handle = (s32 *)-1;
    b->unk0 = 0;
    b->prev = arg0;
    if (arg0 == arg1->firstFree) {
        arg1->firstFree = findNextFreeBlock(b);
    }
    heapFreeBlock((s32 *)(b + 1), arg1);
}

