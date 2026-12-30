#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 func_8003D2C0(f32);                             /* extern */
extern f64 f64SqrtScale;

/* Returns sqrt(value) multiplied by the double constant f64SqrtScale and truncated to an integer; 0 for values <= 0. */ s32 intSqrt(s32 value) {
    f32 valueF;
    f32 root;

    if (value <= 0) {
        return 0;
    }
    valueF = (f32) value;
    root = sqrtf(valueF);

    return (s32) (f32) ((f64) root * f64SqrtScale);
}

