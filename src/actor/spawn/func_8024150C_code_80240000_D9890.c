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

extern s32 assetBlockBase;

/* Sets up the spawn component on an actor's +0x38 slot: clears its +0xA6 value, points +0x10 at the asset block's 0x14AC entry, sets +0xC to 0x200C, and sets bit 1 of the flags at +0x7E. */ void func_8024150C_code_80240000_D9890(void *actor) {
    void *component;

    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xA6) = 0;
    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x14AC);
    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xC) = 0x200C;
    component = M2C_FIELD(actor, M2C_UNK **, 0x38);
    M2C_FIELD(component, u16 *, 0x7E) = (u16) (M2C_FIELD(component, u16 *, 0x7E) | 1);
}

