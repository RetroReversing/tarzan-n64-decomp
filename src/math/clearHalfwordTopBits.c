#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Clears the top bit (0x8000) of each of count u16 entries starting at entries. */ void clearHalfwordTopBits(u16 *entries, s32 count) {
    u8 frame[8];
    s32 remaining;
    u16 *cursor;

    cursor = entries;
    remaining = count - 1;
    if (count != 0) {
        do {
            remaining -= 1;
            *cursor &= 0x7FFF;
            cursor += 1;
        } while (remaining != -1);
    }
}

