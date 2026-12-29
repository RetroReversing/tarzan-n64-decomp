#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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

M2C_UNK func_8016DF24();                            /* extern */

/* Resets the player's animation state: sets meter fields, clears the anim id, points the anim script at its command table and runs the first step. */ void resetPlayerAnimScript(void) {
    void *meter;
    void *anim;

    meter = *(void **)0x80192188;
    M2C_FIELD(meter, s32 *, 0x20) = 0x10;
    M2C_FIELD(meter, s32 *, 0x2C) = 0x60;
    M2C_FIELD(meter, s32 *, 0x24) = 4;
    M2C_FIELD(meter, s8 *, 0xD) = 0;
    anim = *(void **)0x80192264;
    *(s16 *)0x801921C4 = 0;
    M2C_FIELD(anim, s32 *, 0xC) = (s32) *(s32 *)0x802459D4;
    M2C_FIELD(anim, s16 *, 0x14) = -1;
    M2C_FIELD(anim, s16 *, 0x16) = -1;
    func_8016DF24();
}
