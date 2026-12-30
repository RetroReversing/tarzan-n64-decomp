#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern f32 viewportParams[];
extern f32 viewportHeightScaled[];
extern f32 projCenterX;
extern f32 projectScreenOriginY;
extern f32 projMatrixM00[];
extern f32 projMatrixM10[];
extern f32 projDepthRowX[];
extern f32 projMatrixM01[];
extern f32 projMatrixM11[];
extern f32 projDepthRowY[];
extern f32 projMatrixM02[];
extern f32 projMatrixM12[];
extern f32 projDepthRowZ[];
extern f32 projTranslateX;
extern f32 projTranslateY;
extern f32 projTranslateZ;

/* Projects a 3D point (s16 x, y, z) through the 3x4 view matrix (rows num1, num2, den), divides by depth, and maps the result to screen space with the scale and centre constants. Returns the screen x in the high 16 bits and screen y in the low 16 bits, or 0 when the point is at zero depth. */
s32 projectToScreen(s16 *pos) {
    f32 x = pos[0], y = pos[1], z = pos[2];
    f32 num1, num2, a, b, den;
    num1 = (projMatrixM00[0] * x) + (projMatrixM01[0] * y) + (projMatrixM02[0] * z) + projTranslateX;
    num2 = (projMatrixM10[0] * x) + (projMatrixM11[0] * y) + (projMatrixM12[0] * z) + projTranslateY;
    den = (projDepthRowX[0] * x) + (projDepthRowY[0] * y) + (projDepthRowZ[0] * z) + projTranslateZ;
    if (den == 0.0f) {
        return 0;
    }
    a = num1 / den;
    b = num2 / den;
    a = projCenterX + a * viewportParams[0];
    b = projectScreenOriginY - b * viewportHeightScaled[0];
    return ((s32)a << 16) | ((s32)b & 0xFFFF);
}

