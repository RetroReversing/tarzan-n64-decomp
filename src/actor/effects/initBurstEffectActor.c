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

u32 Rand_Range(u32); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
extern s32 assetBlockBase;

void initBurstEffectActor(void *arg0) {
    u32 temp_s0;
    u32 temp_s0_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    temp_v0 = spawnComponent(arg0, 0x4C, 0x10000000);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x14AC);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xC) = 0x2003;
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
        M2C_FIELD(temp_v1, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xE) | 0xC21);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s16 *, 0xA6) = 3;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0xB4) = 0;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x30) = 0xFFF;
    }
    temp_v0_2 = spawnComponent(arg0, 0x60, 0x20000000);
    if (temp_v0_2 != NULL) {
        M2C_FIELD(temp_v0_2, s32 *, 0xC) = 4;
        M2C_FIELD(temp_v0_2, s32 *, 0x14) = 0x40;
        M2C_FIELD(temp_v0_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0x28) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0x2C) = 1;
        temp_s0 = Rand_Range(0x1000U);
        M2C_FIELD(temp_v0_2, s32 *, 0x30) = (s32) (Rand_Range(0x1000U) - temp_s0);
        temp_s0_2 = Rand_Range(0x1000U);
        M2C_FIELD(temp_v0_2, s32 *, 0x34) = (s32) (Rand_Range(0x1000U) - temp_s0_2);
    }
}

