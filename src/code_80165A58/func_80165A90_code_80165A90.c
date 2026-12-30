#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern u16 D_800DD22E;
extern u16 bonusCount;

s32 func_80165A90_code_80165A90(void) {
    if (D_800DD22E == 0) {
        return 100;
    }
    return (bonusCount * 100) / D_800DD22E;
}

