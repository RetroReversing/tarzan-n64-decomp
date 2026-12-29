#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct MemBlock { u16 flags; s32 size; u32 unk[2]; } MemBlock;
extern MemBlock *heapFirstBlock;
/* Frees the block at ptr in the heap: clears its used bit, then merges it with a free neighbour before and/or after it. */
void heapFree(void *ptr) {
    MemBlock *cur, *prevBlock, *curEnd, *nextBlock;
    u16 curFlags;
    if (!ptr) return;
    cur = heapFirstBlock;
    curFlags = cur->flags;
    ptr = (char *)ptr - 16;
    prevBlock = 0;
    if (!(curFlags & 8)) {
        do {
            curEnd = (MemBlock *)((char *)cur + cur->size);
            nextBlock = curEnd + 1;
            if (curFlags & 2) {
                if (ptr != cur) goto advance;
                cur->flags = 1;
                if (curEnd[1].flags & 1) {
                    s32 sizeA = cur->size;
                    s32 sizeB = curEnd[1].size;
                    cur->size = (sizeA += 16) + sizeB;
                }
                if (prevBlock && (prevBlock->flags & 1)) {
                    s32 sizeA = prevBlock->size;
                    s32 sizeB = cur->size;
                    prevBlock->size = (sizeA += 16) + sizeB;
                }
                return;
            }
        advance:
            prevBlock = cur;
            cur = nextBlock;
            curFlags = cur->flags;
        } while (!(curFlags & 8));
    }
}
