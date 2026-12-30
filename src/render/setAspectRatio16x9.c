#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 width;
    s32 height;
} AspectRatio;

extern s32 gAspectRatioWidth;
extern s32 sScaleRatioNum;

/* Sets the global aspect ratio to 16:9 (width 16, height 9). */ void setAspectRatio16x9(void) {
    AspectRatio aspect;

    aspect.width = 16;
    aspect.height = 9;
    *(AspectRatio *)&gAspectRatioWidth = aspect;
}

