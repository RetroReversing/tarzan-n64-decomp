#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3;

s32 intSqrt(s32); /* extern */

/* Returns the scaled Euclidean distance between two 3D vectors (integer square root of the squared length, shifted right by 6). */ s32 getVectorDistance(Vec3 from, Vec3 to) {
    Vec3 delta;
    delta.x = from.x - to.x;
    delta.y = from.y - to.y;
    delta.z = from.z - to.z;
    return intSqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z) >> 6;
}

