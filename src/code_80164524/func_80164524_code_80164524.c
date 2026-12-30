#include "common.h"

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
