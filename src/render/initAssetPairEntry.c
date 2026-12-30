#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Fills one 12-byte asset pair entry: copies the u16 id from src, clears the second word and stores a pointer computed from src relative to base. */ void initAssetPairEntry(void *src, void *dst, s32 base) {
    u16 id;

    id = *(u16 *)((char *)src + 2);
    *(s32 *)((char *)dst + 4) = 0;
    src = (char *)src - (base - 4);
    *(s32 *)((char *)dst + 8) = (s32)src;
    *(u16 *)((char *)dst + 0) = id;
}

