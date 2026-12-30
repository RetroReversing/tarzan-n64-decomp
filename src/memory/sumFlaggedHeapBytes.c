#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_8009AA14 in NBA SHOWTIME (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802126A8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
extern u16 *heapFirstBlock;

/* Walks the heap block list from heapFirstBlock and adds the size of every block whose flag bit 2 is set to sum, stopping at the last block (flag bit 8). */ s32 sumFlaggedHeapBytes(s32 a0, s32 a1, s32 sum) {
    u8 *block;
    u8 *nextBlock;
    s32 blockSize;
    u16 blockFlags;

    block = (u8 *)heapFirstBlock;
    if (!(*(u16 *)block & 8)) {
        do {
            blockSize = *(s32 *)(block + 4);
            blockFlags = *(u16 *)block;
            block += blockSize;
            nextBlock = block + 0x10;
            if (blockFlags & 2) {
                sum += blockSize;
            }
            blockFlags = *(u16 *)(block + 0x10);
            block = nextBlock;
        } while (!(blockFlags & 8));
    }
    return sum;
}
