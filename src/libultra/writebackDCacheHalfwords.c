#include "common_main.h"

s32 osWritebackDCache();

/* Writes back the data cache for a buffer sized in 16-bit units (byte length = count * 2). */
void writebackDCacheHalfwords(s32 addr, s32 count) {
    osWritebackDCache(addr, count * 2);
}
