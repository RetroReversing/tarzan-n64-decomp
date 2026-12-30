#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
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

s32 angleDiff(s32, s16);                        /* extern */
s32 arcTan2(s32, s32);                        /* extern */
s32 intSqrt(s32, s32);                        /* extern */
extern void *playerNode;
extern void *playerAnchorNode;

/* Returns the horizontal distance (scaled down by 64) from pos to the player's anchor node, negated when pos is behind the player's heading. */ s32 getSignedPlayerDistance(void *pos) {
    s32 dxSq;
    s32 dz;
    s32 dx;
    s32 dist;
    s32 result;

    dx = M2C_FIELD(playerAnchorNode, s32 *, 8) - M2C_FIELD(pos, s32 *, 0);
    dxSq = dx * dx;
    dz = M2C_FIELD(playerAnchorNode, s32 *, 0x10) - M2C_FIELD(pos, s32 *, 8);
    dist = intSqrt(dxSq + (dz * dz), dxSq) >> 6;
    result = dist;
    if (angleDiff(arcTan2(dx, dz), M2C_FIELD(playerNode, s16 *, 0x132)) >= 0x401) {
        result = ~dist + 1;
    }
    return result;
}

