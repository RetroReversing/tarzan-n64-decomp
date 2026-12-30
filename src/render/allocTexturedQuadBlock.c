#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct Node {
    s16 f0; s16 f2; s32 f4; s32 f8; s32 fC; s32 f10; struct Node *f14; s32 f18; s32 f1C;
} Node;
extern void *quadBlockCursor;
extern s32 quadBlockFreeCount;
extern s32 quadBlockHeap;
extern void *quadBlockList;
void *heapAlloc(s32, void *);
/* Allocates a 0x400-byte block for textured quad display-list entries, sets its header, makes the entry cursor point past the header, and pushes the block onto quadBlockList. */ void *allocTexturedQuadBlock(void) {
    void *block;
    Node *alloc;
    void *blockHeader;
    void *prevHead;
    s32 kind;
    kind = 0x18;
    alloc = heapAlloc(0x400, &quadBlockHeap);
    if (alloc == NULL) {
        block = NULL;
    } else {
        block = (char *)alloc + 0x20;
        alloc->f4 = -1;
        alloc->f0 = kind;
    }
    quadBlockCursor = block;
    if (block == NULL) {
        return NULL;
    }
    ((Node *)((char *)block - 0x20))->f2 = 2;
    prevHead = quadBlockList;
    blockHeader = (char *)block - 0x20;
    quadBlockFreeCount = 0x10;
    *(void **)((char *)block - 0xC) = prevHead;
    quadBlockList = blockHeader;
}

