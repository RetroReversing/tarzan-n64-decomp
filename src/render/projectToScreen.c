#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern f32 viewportParams[];
extern f32 D_800DC0CC[];
extern f32 D_800DC0D0;
extern f32 D_800DC0D4;
extern f32 D_800DC0D8[];
extern f32 D_800DC0DC[];
extern f32 D_800DC0E4[];
extern f32 D_800DC0E8[];
extern f32 D_800DC0EC[];
extern f32 D_800DC0F4[];
extern f32 D_800DC0F8[];
extern f32 D_800DC0FC[];
extern f32 D_800DC104[];
extern f32 D_800DC108;
extern f32 D_800DC10C;
extern f32 D_800DC114;

/* Projects a 3D point (s16 x, y, z) through the 3x4 view matrix (rows num1, num2, den), divides by depth, and maps the result to screen space with the scale and centre constants. Returns the screen x in the high 16 bits and screen y in the low 16 bits, or 0 when the point is at zero depth. */
s32 projectToScreen(s16 *pos) {
    f32 x = pos[0], y = pos[1], z = pos[2];
    f32 num1, num2, a, b, den;
    num1 = (D_800DC0D8[0] * x) + (D_800DC0E8[0] * y) + (D_800DC0F8[0] * z) + D_800DC108;
    num2 = (D_800DC0DC[0] * x) + (D_800DC0EC[0] * y) + (D_800DC0FC[0] * z) + D_800DC10C;
    den = (D_800DC0E4[0] * x) + (D_800DC0F4[0] * y) + (D_800DC104[0] * z) + D_800DC114;
    if (den == 0.0f) {
        return 0;
    }
    a = num1 / den;
    b = num2 / den;
    a = D_800DC0D0 + a * viewportParams[0];
    b = D_800DC0D4 - b * D_800DC0CC[0];
    return ((s32)a << 16) | ((s32)b & 0xFFFF);
}

