#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void heapUnlinkFreeBlock();
void heapInsertFreeBlock();

/* Cuts wordCount words off the end of a free heap block (sizes are in 4-byte words, a block header is 0x20
 * bytes). The free block keeps the front part and is re-sorted into the free list; the new block at the end
 * records its size and links back to the free block, and the block after it links back to the new block. */
void splitFreeBlock(void *block, s32 wordCount, void *heap) {
    u8 *newBlock;
    u8 *remainder;
u8 *__repair_phase_temp_v1;

    do {
        heapUnlinkFreeBlock(block, heap);
        remainder = (u8 *)(*(s32 *)((u8 *)block + 8) - 8);
        *(s32 *)((u8 *)block + 8) = (s32)remainder - wordCount;
        heapInsertFreeBlock(block, heap);
        newBlock = (u8 *)block + ((*(s32 *)((u8 *)block + 8) * 4) + 0x20);
        *(s32 *)(newBlock + 8) = wordCount;
        *(void **)(newBlock + 0xC) = block;
        __repair_phase_temp_v1 = newBlock + ((*(s32 *)(newBlock + 8) * 4) + 0x20);
    } while (0);
    *(void **)(__repair_phase_temp_v1 + 0xC) = newBlock;
}

