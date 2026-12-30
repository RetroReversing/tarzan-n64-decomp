#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 *func_80164694_code_80164694(void *arg0, s32 *arg1) {
    while (*arg1 == 0x80000000) {
        arg1 = *(s32 **)((s8 *)arg1 + 4);
    }
    if (*arg1 == -1) {
        return arg1;
    }
    *(s16 *)((s8 *)arg0 + 0xC) = (s16) *arg1;
    return arg1 + 1;
}

