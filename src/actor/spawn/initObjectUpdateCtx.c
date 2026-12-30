#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 actorTypeLimit;
extern void *D_800E18A0;
extern M2C_UNK objectUpdateCtx;
extern M2C_UNK updatePathMover;

/* Sets up the object update context: clears its counter, sets the actor type limit to 4, and points D_800E18A0 into updatePathMover's data. */ void initObjectUpdateCtx(void) {
    D_800E18A0 = (unsigned char *)(&updatePathMover) + 0x48;
    M2C_FIELD(&objectUpdateCtx, s32 *, 4) = 0;
    actorTypeLimit = 4;
}

