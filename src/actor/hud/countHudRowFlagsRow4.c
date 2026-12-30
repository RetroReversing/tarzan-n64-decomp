#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u8 hudRowFlags[];

/* Counts the set bits (0-3) in the fifth hudRowFlags entry. */ s32 countHudRowFlagsRow4(void) {
    s32 i;
    s32 setCount;
    s32 flags;

    flags = hudRowFlags[4];
    setCount = 0;
    for (i = 0; i < 4; i++) {
        setCount += flags & 1;
        flags >>= 1;
    }
    return setCount;
}

