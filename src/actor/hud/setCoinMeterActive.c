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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 coinMeterActive;
extern M2C_UNK healthBarSegs;
extern s32 D_80190B28;

/* Sets the coin meter active flag; when it is cleared, zeroes the seven health bar segment slots and resets D_80190B28. */ void setCoinMeterActive(s32 arg0) {
    s32 segOffset;
    s32 segCount;

    coinMeterActive = arg0;
    if (arg0 == 0) {
        segCount = 6;
        segOffset = 0x460;
        do {
            *((M2C_UNK *)((s8 *)&healthBarSegs + segOffset)) = 0;
            segCount -= 1;
            segOffset -= 0x38;
        } while (segCount >= 0);
        D_80190B28 = 0;
    }
}

