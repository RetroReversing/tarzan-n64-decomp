#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
M2C_UNK updateObjectTransform(M2C_UNK *);
extern s32 blendSourcePtr;
extern volatile u16 viewportW;
extern u16 viewportH;
extern s8 blendFlags;
extern M2C_UNK camTargetPosX;
extern struct Rec {
    char pad0[0x4];
    volatile u16 m4;
    volatile u16 m6;
} *cameraViewportPtr;
extern M2C_UNK cameraStateBlock;

/* Copies the camera viewport size, clears the blend state, and updates the two camera transforms. */ void resetCameraViewport(void) {
    viewportW = cameraViewportPtr->m4;
    blendFlags = 0;
    blendSourcePtr = 0;
    viewportH = cameraViewportPtr->m6;
    updateObjectTransform(&cameraStateBlock);
    updateObjectTransform(&camTargetPosX);
}

