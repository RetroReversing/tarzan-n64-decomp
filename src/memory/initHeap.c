#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
void *allocQuadBlock(s32, char *);
extern char quadBlockHeap[];
extern s32 freeListHead;
extern void *heapBlockBase;
extern s32 D_800E3230;
extern void *ownedHeapFreeStart;
extern s32 heapTopHeader;
extern s32 D_800E323C;
extern void *heapStart;
extern void *heapEnd;

/* Sets up the heap over a fresh block of heapBytes (rounded up to 4). The block gets a free-list
 * head, one free chunk covering the rest, and a zeroed body. */
void initHeap(s32 heapBytes) {
    s32 size;
    s32 *block;
    s32 *head;
    void *mem;
    s32 topHeader;
    s32 freeHeader;
    void *end;

    size = (heapBytes + 3) & ~3;
    mem = allocQuadBlock(size, quadBlockHeap);
    if (mem == NULL) {
        return;
    }
    block = (s32 *)mem;
    topHeader = size | 2;
    end = (char *)mem + size;
    size -= 0x18;
    freeHeader = size | 1;
    size = (u32)(size - 0x18) >> 2;
    head = &freeListHead;
    *head = 0;
    heapBlockBase = mem;
    D_800E3230 = 0;
    ownedHeapFreeStart = mem;
    heapTopHeader = topHeader;
    D_800E323C = 0;
    heapStart = mem;
    heapEnd = end;
    block[0] = (s32)head;
    block[1] = 0;
    block[2] = (s32)head;
    block[3] = 0;
    block[4] = freeHeader;
    block[5] = 0;
    block += 6;
    do {
        *block++ = 0;
        size--;
    } while (size != 0);
}

