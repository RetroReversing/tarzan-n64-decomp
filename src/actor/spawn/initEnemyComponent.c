#include "decompdecomp_sync_32c2afa93b61561abd60.h"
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

void * spawnComponent(void *, s32, s32); /* matched callee */
extern s32 assetBlockBase;

/* Gives an enemy its spawned component (a 0x18-byte part) and sets its initial state, flags, asset pointer and limits. */ void initEnemyComponent(void *enemy) {
    void *part;
    void *component;

    M2C_FIELD(M2C_FIELD(enemy, M2C_UNK **, 0x38), s16 *, 0xA6) = 0;
    part = spawnComponent(enemy, 0x18, 0x10000000);
    if (part != NULL) {
        component = M2C_FIELD(enemy, M2C_UNK **, 0x38);
        M2C_FIELD(component, u16 *, 0xE) = (u16) (M2C_FIELD(component, u16 *, 0xE) | 0xC00);
        M2C_FIELD(M2C_FIELD(enemy, M2C_UNK **, 0x38), s32 *, 0x30) = 0x1000;
        M2C_FIELD(M2C_FIELD(enemy, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x14AC);
        M2C_FIELD(M2C_FIELD(enemy, M2C_UNK **, 0x38), s16 *, 0xC) = 0x200D;
        M2C_FIELD(M2C_FIELD(enemy, M2C_UNK **, 0x38), s32 *, 0xB4) = 1;
        M2C_FIELD(M2C_FIELD(enemy, M2C_UNK **, 0x38), s32 *, 0xA8) = 0xFFF;
        M2C_FIELD(M2C_FIELD(enemy, M2C_UNK **, 0x38), s32 *, 0xAC) = 0xFFF;
        M2C_FIELD(M2C_FIELD(enemy, M2C_UNK **, 0x38), s32 *, 0xB0) = 0xFFF;
        M2C_FIELD(enemy, s16 *, 0x48) = 0;
        M2C_FIELD(part, s32 *, 0xC) = 0;
        M2C_FIELD(part, s32 *, 0x10) = 0;
        M2C_FIELD(part, s32 *, 0x14) = 0;
    }
}

