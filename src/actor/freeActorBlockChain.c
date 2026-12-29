#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void freeHeapBlock(void *);

/* Walks the block chain from the head to its last block and frees the blocks back to the head, then stores the head's type byte (+3) in its first word. */ void freeActorBlockChain(void *head) {
    void *block;

    block = head;
    if (*(void **)((char *)head + 8) != 0) {
        do {
            block = *(void **)((char *)block + 8);
        } while (*(void **)((char *)block + 8) != 0);
    }
    while (*(void **)((char *)block + 4) != 0) {
        freeHeapBlock(block);
        block = *(void **)((char *)block + 4);
    }
    *(s32 *)head = *(u8 *)((char *)head + 3);
}

