#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
void processEdlBlock(s32 *block);

/* Decompresses src into dst with processEdlBlock, using an 8-word block whose word 5 is set to 1 as the mode. Returns 1 when the block's status word (word 7) is 0. */
s32 decompressData(s32 src, s32 dst) {
    s32 block[8];

    block[0] = src;
    block[5] = 1;
    block[1] = dst;
    processEdlBlock(block);
    return block[7] == 0;
}

