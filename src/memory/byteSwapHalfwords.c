#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Swaps the two bytes of each of the count halfwords in buf, in place. */ void byteSwapHalfwords(volatile u16 *buf, s32 count) {
    u8 frame[8];
    s32 remaining;
    volatile u16 *cursor;

    cursor = buf;
    remaining = count - 1;
    if (count != 0) {
        do {
            remaining -= 1;
            *cursor = ((*cursor << 8) & 0xFF00u) | (*cursor >> 8);
            cursor += 1;
        } while (remaining != -1);
    }
}

