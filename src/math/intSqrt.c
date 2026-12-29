#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 func_8003D2C0(f32);                             /* extern */
extern f64 D_80063DC0;

/* Returns sqrt(value) multiplied by the double constant D_80063DC0 and truncated to an integer; 0 for values <= 0. */ s32 intSqrt(s32 value) {
    f32 valueF;
    f32 root;

    if (value <= 0) {
        return 0;
    }
    valueF = (f32) value;
    root = sqrtf(valueF);

    return (s32) (f32) ((f64) root * D_80063DC0);
}

