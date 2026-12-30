#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void drawScreenWidthText(s16 x, s16 y, u8 *str, s32 colour);

void func_801601FC_code_801601FC(u8 *arg0, u8 *arg1) {
    if (*arg1 == 0) {
        drawScreenWidthText(-1, 0xC3, arg0, 0xFFFFFF);
    } else {
        drawScreenWidthText(-1, 0xBC, arg0, 0xFFFFFF);
        drawScreenWidthText(-1, 0xCA, arg1, 0xFFFFFF);
    }
}

