#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

s32 intSqrt(s32);

/* Returns the distance between two points in the X/Z plane, scaled down by 64. */ s32 getHorizontalDistance(Vec3 from, Vec3 to) {
    Vec3 diff;
    diff.x = from.x - to.x;
    diff.z = from.z - to.z;
    return intSqrt(diff.x * diff.x + diff.z * diff.z) >> 6;
}

