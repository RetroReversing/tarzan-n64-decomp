#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 width;
    s32 height;
} AspectRatio;

extern s32 D_8005A1C0;
extern s32 D_8005A1C4;

void func_80164524_code_80164524(void) {
    AspectRatio ratio;

    ratio.width = 16;
    ratio.height = 9;
    *(AspectRatio *)&D_8005A1C0 = ratio;
}

