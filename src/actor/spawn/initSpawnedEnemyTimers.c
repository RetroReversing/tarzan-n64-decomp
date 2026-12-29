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

void func_8000BEA4(void *); /* matched callee */
/* Binds a spawned enemy's component to the asset block, enables it, and copies its timer values from the spawn params, falling back to 60 when they are zero. */ void initSpawnedEnemyTimers(void *enemy) {
    void *component;
    void *record;
    void *params;

    component = M2C_FIELD(enemy, M2C_UNK **, 0x38);
    if (component != NULL) {
        M2C_FIELD(component, s32 *, 0x10) = (s32) (*(s32 *)0x800E18A4 + 0xEC4);
        func_8000BEA4(component);
        M2C_FIELD(component, u16 *, 0xE) = (u16) (M2C_FIELD(component, u16 *, 0xE) & 0x7FFF);
        record = M2C_FIELD(enemy, M2C_UNK **, 0x34);
        M2C_FIELD(enemy, s32 *, 0x4C) = 0;
        if (record != NULL) {
            params = M2C_FIELD(record, M2C_UNK **, 0x10);
            if (params != NULL) {
                M2C_FIELD(enemy, u16 *, 0x4A) = (u16) M2C_FIELD(params, s32 *, 0xC);
                M2C_FIELD(enemy, s32 *, 0x50) = (s32) M2C_FIELD(params, s32 *, 0x10);
            }
        }
        if (M2C_FIELD(enemy, u16 *, 0x4A) == 0) {
            M2C_FIELD(enemy, u16 *, 0x4A) = 0x3CU;
        }
        if (M2C_FIELD(enemy, s32 *, 0x50) == 0) {
            M2C_FIELD(enemy, s32 *, 0x50) = 0x3C;
        }
    }
}
