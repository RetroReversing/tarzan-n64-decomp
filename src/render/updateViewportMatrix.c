#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 composeN64Matrix(s32 *, f32 *, u8 *, s32);
extern s32 screenCenterY;
extern f32 viewportParams[];
extern s32 viewMatrixF;
extern s16 viewportWidth;
extern s32 screenWidth;
extern s32 screenCenterX;
extern u8 *viewMtxAddr;
extern s32 screenHeight;

/* Sets the viewport scale and offset from the screen size and composes the N64 view matrix
 * for one camera slot. Each slot's matrix is 0x40 bytes, starting at 0x13088 in viewMtxAddr. */
void updateViewportMatrix(s32 slot) {
    s32 w;
    s32 h;

    w = screenWidth * 4;
    h = (screenCenterX * w) / viewportWidth;
    viewportParams[0] = w;
    viewportParams[1] = screenHeight * 4;
    viewportParams[3] = screenCenterY * 4;
    viewportParams[2] = h;
    composeN64Matrix(&viewMatrixF, &viewportParams[4], &viewMtxAddr[slot * 0x40 + 0x13088], h);
}
