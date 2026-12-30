#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 width;
    s32 height;
} AspectRatio;

extern s32 gAspectRatioWidth;
extern s32 sScaleRatioNum;

void func_80164524_code_80164524(void) {
    AspectRatio ratio;

    ratio.width = 16;
    ratio.height = 9;
    *(AspectRatio *)&gAspectRatioWidth = ratio;
}

