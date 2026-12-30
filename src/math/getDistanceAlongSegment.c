#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 closestPointOnSegment(M2C_UNK, s32, M2C_UNK, s32);      /* extern */

/* Returns how far along the segment the closest point lies, scaled by the segment length (closestPointOnSegment fraction in 0x1000 units). */ s32 getDistanceAlongSegment(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    return (s32) (closestPointOnSegment(arg1, arg0, arg3, arg2) * arg2) / 4096;
}

