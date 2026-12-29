#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Swaps the high and low nibbles of each of the size bytes in buf. */ void swapBufferNibbles(volatile u8 *buf, s32 size) {
    u8 frame[8];
    s32 remaining;
    volatile u8 *cur;

    cur = buf;
    remaining = size - 1;
    if (size != 0) {
        do {
            remaining -= 1;
            *cur = ((*cur << 4) & 0xF0u) | (*cur >> 4);
            cur += 1;
        } while (remaining != -1);
    }
}

