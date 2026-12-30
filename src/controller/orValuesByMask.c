#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* ORs together the values[] entries whose bit is set in the 16-bit mask. */ s32 orValuesByMask(u16 mask, s32 *values) {
    s32 result = 0;
    s32 bit;

    for (bit = 15; bit != -1; bit--) {
        if (mask & 1) {
            result |= *values;
        }
        mask >>= 1;
        values++;
    }
    return result;
}

