#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 osWritebackDCache();

/* Writes back the data cache for a buffer sized in 16-bit units (byte length = count * 2). */
void writebackDCacheHalfwords(s32 addr, s32 count) {
    osWritebackDCache(addr, count * 2);
}

