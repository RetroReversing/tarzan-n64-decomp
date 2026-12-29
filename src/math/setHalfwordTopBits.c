#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Sets bit 0x8000 on each of the first count halfwords at dst. */ void setHalfwordTopBits(u16 *dst, s32 count) {
    u8 buf[8];
    s32 remaining;
    u16 *cursor;

    cursor = dst;
    remaining = count - 1;
    if (count != 0) {
        do {
            remaining -= 1;
            *cursor |= 0x8000;
            cursor += 1;
        } while (remaining != -1);
    }
}

