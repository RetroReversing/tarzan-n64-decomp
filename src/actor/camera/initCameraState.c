#include "decompdecomp_sync_ec47390c61979808d2f8.h"
#line 1 "func.c"
void setCameraCenterFromBounds(void *);
extern s32 cameraSpeedOverrideFrames;

/* Resets a camera's state to defaults (fixed-point unit scale 0x1000 for its distances and speeds) and derives its span from cameraParam. */ void initCameraState(u8 *camera, s32 cameraParam) {
    s32 scaledSpan;
    s32 unitScale;

    unitScale = 0x1000;
    *(s32 *)(camera + 0x14) = 0x300;
    cameraSpeedOverrideFrames = 0;
    *(s32 *)(camera + 0xC4) = cameraParam;
    *(s16 *)(camera + 0x50) = 0;
    *(s16 *)(camera + 0x52) = 0;
    *(s16 *)(camera + 0x54) = 0;
    *(s32 *)(camera + 0x0) = 0;
    *(s32 *)(camera + 0x4) = 0;
    *(s32 *)(camera + 0x8) = 0;
    *(s32 *)(camera + 0x58) = unitScale;
    *(s32 *)(camera + 0x5C) = unitScale;
    *(s32 *)(camera + 0x60) = unitScale;
    *(s32 *)(camera + 0x20) = 0x140;
    *(s16 *)(camera + 0x56) = 0;
    *(s32 *)(camera + 0x64) = 0;
    setCameraCenterFromBounds(camera);
    scaledSpan = (*(s32 *)(camera + 0x20) * 4) * *(s32 *)(camera + 0x58);
    *(s32 *)(camera + 0xC) = 0;
    *(s32 *)(camera + 0x10) = 0;
    if (scaledSpan < 0) {
        scaledSpan += 0xFFF;
    }
    *(s32 *)(camera + 0x14) = scaledSpan >> 12;
    *(s32 *)(camera + 0xB4) = 0;
    *(s32 *)(camera + 0xB8) = 0;
    *(s32 *)(camera + 0xBC) = 0;
    *(s32 *)(camera + 0xB0) = unitScale;
    *(s16 *)(camera + 0x30) = 0;
    *(s16 *)(camera + 0x32) = 0;
    *(s16 *)(camera + 0x34) = 0;
    *(s32 *)(camera + 0x38) = 0;
    *(s32 *)(camera + 0x3C) = 0;
    *(s32 *)(camera + 0x40) = 0;
}

