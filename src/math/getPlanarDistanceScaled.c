#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 intSqrt(s32, s32);

/* Returns the distance between (x0, z0) and (x1, z1) via intSqrt, shifted right by 6 bits. */ s32 getPlanarDistanceScaled(s32 x0, s32 z0, s32 x1, s32 z1) {

    return intSqrt(((x1 - x0) * (x1 - x0)) + ((s32) ((z1 - z0) * (z1 - z0))), ((s32) ((z1 - z0) * (z1 - z0)))) >> 6;
}

