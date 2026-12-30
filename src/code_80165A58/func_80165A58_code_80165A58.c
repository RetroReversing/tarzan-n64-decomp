#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern u8 hudRowState[];

s32 func_80165A58_code_80165A58(void) {
    s32 i;
    s32 count;
    s32 bits;

    bits = hudRowState[4];
    count = 0;
    for (i = 0; i < 4; i++) {
        count += bits & 1;
        bits >>= 1;
    }
    return count;
}

