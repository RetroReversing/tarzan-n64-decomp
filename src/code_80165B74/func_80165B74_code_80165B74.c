#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 id;
    u8 pad[0x74];
} UnkItem;

extern UnkItem dialogStepTable[];

s32 func_80165B74_code_80165B74(s32 arg0) {
    s32 i;
    s32 sum = 0;
    s32 res;

    for (i = 0; i < 13; i++) {
        u8 *p = (u8 *)(arg0 + dialogStepTable[i].id * 2);
        if ((p[0x1D] >> 7) == 0) {
            break;
        }
        sum += p[0x1C];
    }
    res = sum / 13;
    if (res == 0) {
        if (sum != 0) {
            res = 1;
        }
    }
    return res;
}

