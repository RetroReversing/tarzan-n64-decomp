#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

extern s32 actorPool;
extern u16 actorPoolEnd;
extern u16 actorPoolStart;
extern M2C_UNK objectUpdateCtx;

void func_8015C050_code_8015C050(void) {
    s32 var_s1;
    s32 var_s0;
    void *temp_a0;

    var_s0 = actorPoolStart;
    M2C_FIELD(&objectUpdateCtx, s32 *, 4) = 2;
    if ((s32) var_s0 < (s32) actorPoolEnd) {
        var_s1 = var_s0 * 0x54;
        do {
            temp_a0 = actorPool + var_s1;
            if ((M2C_FIELD(temp_a0, s32 *, 0) & 1) && (M2C_FIELD(temp_a0, s32 *, 0x28) & 2)) {
                M2C_FIELD(temp_a0, M2C_UNK (**)(void *), 0x30)(temp_a0);
            }
            var_s0 += 1;
            var_s1 += 0x54;
        } while ((s32) var_s0 < (s32) actorPoolEnd);
    }
    M2C_FIELD(&objectUpdateCtx, s32 *, 4) = 0;
}


