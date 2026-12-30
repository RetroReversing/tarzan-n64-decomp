#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 heapFreeBlock(void *, void *);
s32 releaseQuadBlockSlot(void *, void *);
extern s32 quadBlockHeap;

/* Counts down every node in owner's timed list and frees each node whose timer has run out, releasing its slot first when its type is 8. */ void tickTimedNodeList(void *owner) {
    s32 timeLeft;
    void *node;
    void *prevNode;

    node = *(void **)((u8 *)owner + 0xC);
    prevNode = 0;
    if (node != 0) {
        do {
            timeLeft = *(u16 *)((u8 *)node + 2) - 1;
            *(u16 *)((u8 *)node + 2) = timeLeft;
            if ((timeLeft << 0x10) <= 0) {
                if (prevNode != 0) {
                    *(void **)((u8 *)prevNode + 0x14) = *(void **)((u8 *)node + 0x14);
                } else {
                    *(void **)((u8 *)owner + 0xC) = *(void **)((u8 *)node + 0x14);
                }
                if (*(s16 *)node == 8) {
                    releaseQuadBlockSlot(node, owner);
                }
                heapFreeBlock((u8 *)node + 0x20, &quadBlockHeap);
                node = 0;
                if (prevNode != 0) {
                    node = *(void **)((u8 *)prevNode + 0x14);
                }
            } else {
                prevNode = node;
                node = *(void **)((u8 *)node + 0x14);
            }
        } while (node != 0);
    }
}

