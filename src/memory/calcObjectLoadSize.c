#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Returns the bytes an object load needs: a 0x240 header plus 60 bytes per desc[4] entry and 12 per desc[5] entry. */ s32 calcObjectLoadSize(u16 *desc) {
    s32 temp_v1;

    temp_v1 = (desc[4] * 0x3C) + 0x240;
    return temp_v1 + (desc[5] * 0xC);
}

