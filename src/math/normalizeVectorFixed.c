#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
f32 func_8003D2C0(f32);

/* Scales an integer vector to a fixed length of 4096 (1.0 in 4.12 fixed point) and writes it to out. Vectors shorter than 1 are copied unscaled. */ void normalizeVectorFixed(s32 *vec, s32 *out) {
    f32 x = (f32)vec[0];
    f32 y = (f32)vec[1];
    f32 z = (f32)vec[2];
    f32 len = sqrtf(x * x + y * y + z * z);

    len = (len <= 1.0f) ? 1.0f : (4096.0f / len);
    out[0] = (s32)(x * len);
    out[1] = (s32)(y * len);
    out[2] = (s32)(z * len);
}

