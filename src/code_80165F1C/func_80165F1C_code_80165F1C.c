#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_80165F1C_code_80165F1C(s32 arg0, s8 *arg1) {
    s32 h = arg0 / 100;
    s32 r = arg0 % 100;
    s32 t = r / 10;
    s32 o = r % 10;

    arg1[0] = h + '0';
    t += '0';
    o += '0';
    arg1[1] = t;
    arg1[2] = o;
}

