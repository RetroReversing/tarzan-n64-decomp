#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern u16 viewportWidth;
extern u16 viewportHeight;
extern s32 screenCenterX;
extern s32 screenCenterY;

/* Pulls a screen point toward the viewport centre (inset 20 px horizontally, 4 px vertically) and stores it in screenCenterX/Y. */ /* Scales a screen point away from the viewport centre (inset 20 px by 4 px) and stores it in screenCenterX/Y. */ void setScreenPos(s32 screenX, s32 screenY) {
    f32 x;
    f32 y;
    f32 halfWidth;
    f32 halfHeight;

    halfWidth = (f32) ((s16) viewportWidth / 2);
    x = (f32) screenX;
    x = halfWidth + (((x - halfWidth) * (halfWidth - 20.0f)) / halfWidth);
    halfHeight = (f32) ((s16) viewportHeight / 2);
    y = (f32) screenY;
    y = halfHeight + (((y - halfHeight) * (halfHeight - 4.0f)) / halfHeight);
    screenCenterX = (s32) x;
    screenCenterY = (s32) y;
}

