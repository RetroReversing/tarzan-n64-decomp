#include "decompdecomp_sync_08b0940f744d65d9e994.h"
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

/* Applies one frame of gravity to a falling body: adds 6 to its fall speed, then moves its position by its velocity. */ void stepFallingBody(void *transform, void *physics) {
    M2C_FIELD(physics, s32 *, 0x20) = (s32) (M2C_FIELD(physics, s32 *, 0x20) + 6);
    M2C_FIELD(transform, s32 *, 0x14) = (s32) (M2C_FIELD(transform, s32 *, 0x14) + M2C_FIELD(physics, s32 *, 0x10));
    M2C_FIELD(transform, s32 *, 0x18) = (s32) (M2C_FIELD(transform, s32 *, 0x18) + M2C_FIELD(physics, s32 *, 0x20));
    M2C_FIELD(transform, s32 *, 0x1C) = (s32) (M2C_FIELD(transform, s32 *, 0x1C) + M2C_FIELD(physics, s32 *, 0x30));
}

