#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void drawTiledLayer(void *, s32 *, void *);
extern void *blendSourcePtr;
extern s32 blendWeight;
extern u16 viewportX;
extern u16 viewportY;
extern u16 viewportW;
extern u16 viewportH;
extern s16 depthBias;
extern s16 depthMax;

/* Sets up the camera view from the target and camera state, and fills the viewport and depth range globals before building the view matrix. */ void buildCameraView(void *arg0, void *arg1, void *arg2) {
    s32 viewOffset[2];
    s32 zoomLevel;
    s32 angleMasked;
    s32 offsetScaled;
    s32 angleRaw;
    s32 offsetProduct;

    blendWeight = 0x1000 - M2C_FIELD(arg1, s32 *, 0xB0);
    blendSourcePtr = arg1 + 0xB4;
    zoomLevel = M2C_FIELD(arg0, s32 *, 0x54);
    if (zoomLevel > 0) {
        viewOffset[0] = (M2C_FIELD(arg0, s32 *, 0x40) * M2C_FIELD(arg0, s32 *, 0x1C)) / 360;
        viewOffset[0] += (M2C_FIELD(arg0, s32 *, 0x1C) * zoomLevel * (-M2C_FIELD(arg1, s16 *, 0x52) & 0xFFF)) / 4096;
        viewOffset[0] += M2C_FIELD(arg1, s32 *, 0x18);
        viewOffset[0] %= M2C_FIELD(arg0, s32 *, 0x1C);
    } else {
        angleMasked = (u16)M2C_FIELD(arg1, u16 *, 0x52) & 0xFFF;
        viewOffset[0] = angleMasked;
        viewOffset[0] = angleMasked + ((M2C_FIELD(arg0, s32 *, 0x40) << 12) / 360);
        if (viewOffset[0] >= 0x800) {
            viewOffset[0] -= 0x1000;
        }
        viewOffset[0] += M2C_FIELD(arg1, s32 *, 0x18);
    }
    angleRaw = (u16)M2C_FIELD(arg1, u16 *, 0x50) & 0xFFF;
    viewOffset[1] = angleRaw;
    if (angleRaw >= 0x800) {
        viewOffset[1] = angleRaw - 0x1000;
    }
    viewOffset[1] = -viewOffset[1];
    viewOffset[1] = viewOffset[1] * M2C_FIELD(arg0, s32 *, 0x50);
    offsetProduct = viewOffset[1] * (M2C_FIELD(arg2, s16 *, 6) - M2C_FIELD(arg2, s16 *, 2));
    offsetScaled = offsetProduct;
    viewOffset[1] = offsetScaled;
    viewOffset[1] = offsetScaled / 0x100000;
    viewOffset[1] += M2C_FIELD(arg1, s32 *, 0x1C);
    viewOffset[1] -= M2C_FIELD(arg0, s32 *, 0x44);
    depthBias = (s16)M2C_FIELD(arg0, s32 *, 0x48);
    depthMax = M2C_FIELD(arg2, s32 *, 0xC) - 1;
    viewportX = (u16)M2C_FIELD(arg2, u16 *, 0);
    viewportY = (u16)M2C_FIELD(arg2, u16 *, 2);
    viewportW = (u16)M2C_FIELD(arg2, u16 *, 4);
    viewportH = (u16)M2C_FIELD(arg2, u16 *, 6);
    drawTiledLayer(arg0, viewOffset, arg2);
}

