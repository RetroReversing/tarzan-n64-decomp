#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern u8 hudRowState[];

s32 func_80165A2C_code_80165A2C(void) {
    s32 i;
    s32 count;
    s32 bits;

    bits = hudRowState[5];
    count = 0;
    for (i = 0; i < 6; i++) {
        count += bits & 1;
        bits >>= 1;
    }
    return count;
}

