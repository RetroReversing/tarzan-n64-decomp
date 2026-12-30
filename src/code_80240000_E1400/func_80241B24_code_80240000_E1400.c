#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 D_80246FB4;
extern s32 D_80246FB8;
extern s32 D_80246FBC;
extern s32 D_80246FC0;
extern void *playerNode;

void func_80241B24_code_80240000_E1400(void) {
    s32 cur;
    s32 target;

    cur = D_80246FC0;
    target = D_80246FB8;
    if (cur != target) {
        if (cur > target) {
            D_80246FC0 -= D_80246FBC;
            if (D_80246FC0 < D_80246FB8) {
                D_80246FC0 = D_80246FB8;
            }
        } else {
            D_80246FC0 += D_80246FB4;
            if (D_80246FC0 > D_80246FB8) {
                D_80246FC0 = D_80246FB8;
            }
        }
    }
    *(s32 *)((char *)playerNode + 0x14) += D_80246FC0 >> 8;
}

