#include "decompdecomp_sync_5b0767cbe8ac6181bcd1.h"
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
s32 freeActor(void *); /* matched callee */
extern M2C_UNK spawnTypeIdTable;
extern M2C_UNK spawnVariantTable;
extern s32 cameraState;

/* Gives a spawned enemy's rotation component random angles and a random type id and variant,
 * then frees the enemy if it was flagged for removal. */
void initRandomAnglesAndFree(void *enemy) {
    s32 tableOffset;
    void *component;

    component = M2C_FIELD(enemy, M2C_UNK **, 0x38);
    if (component != NULL) {
        M2C_FIELD(component, s16 *, 0xA6) = 1;
        M2C_FIELD(component, s16 *, 0xA0) = Rand_Range(0x1000U);
        M2C_FIELD(component, s16 *, 0xA2) = Rand_Range(0x1000U);
        M2C_FIELD(component, s16 *, 0xA4) = Rand_Range(0x1000U);
        M2C_FIELD(component, s32 *, 0x10) = (s32) cameraState;
        tableOffset = Rand_Range(0x10U) * 2;
        M2C_FIELD(component, u16 *, 0xC) = (u16) M2C_FIELD(((unsigned char *)(&spawnTypeIdTable) + tableOffset), u16 *, 0);
        M2C_FIELD(enemy, s32 *, 0x4C) = (s32) M2C_FIELD(((unsigned char *)(&spawnVariantTable) + tableOffset), u16 *, 0);
    }
    if (M2C_FIELD(enemy, u16 *, 0x44) != 0) {
        freeActor(enemy);
    }
}

