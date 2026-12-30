#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 D_80235FB8;
extern s32 D_80235FBC;
extern s32 D_80235FC0;
extern s32 D_80235FC4;
extern void *playerNode;

void func_80233B8C_code_80232008(void) {
    if (D_80235FC4 != D_80235FBC) {
        if (D_80235FBC < D_80235FC4) {
            D_80235FC4 -= D_80235FC0;
            if (D_80235FC4 < D_80235FBC) {
                D_80235FC4 = D_80235FBC;
            }
        } else {
            D_80235FC4 += D_80235FB8;
            if (D_80235FC4 > D_80235FBC) {
                D_80235FC4 = D_80235FBC;
            }
        }
    }
    *(s32 *)((s8 *)playerNode + 0x14) += D_80235FC4;
}

