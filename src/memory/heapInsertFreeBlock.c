#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Inserts a free heap block into the list's free chain, keeping the chain in ascending size order by linking the block before the first larger-or-equal block, or at the end. */ void heapInsertFreeBlock(void *block, void *list) {
    void *neighbor;
    void *cur;

    cur = *(void **)((u8 *)list + 4);
    if (cur == NULL) {
        *(void **)((u8 *)list + 4) = block;
        *(void **)((u8 *)block + 0x14) = NULL;
        *(void **)((u8 *)block + 0x10) = NULL;
    } else {
        while (1) {
            if (*(u32 *)((u8 *)cur + 8) >= *(u32 *)((u8 *)block + 8)) {
                neighbor = *(void **)((u8 *)cur + 0x10);
                if (neighbor != NULL) {
                    *(void **)((u8 *)neighbor + 0x14) = block;
                } else {
                    *(void **)((u8 *)list + 4) = block;
                }
                *(void **)((u8 *)block + 0x10) = neighbor;
                *(void **)((u8 *)block + 0x14) = cur;
                *(void **)((u8 *)cur + 0x10) = block;
                return;
            }
            neighbor = *(void **)((u8 *)cur + 0x14);
            if (neighbor == NULL) {
                *(void **)((u8 *)cur + 0x14) = block;
                *(void **)((u8 *)block + 0x10) = cur;
                *(void **)((u8 *)block + 0x14) = NULL;
                return;
            }
            cur = neighbor;
        }
    }
}

