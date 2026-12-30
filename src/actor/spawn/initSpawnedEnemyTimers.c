#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to setupAttachedComponent (matched), with its names changed by decompdecomp */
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

void attachToOwner(void *); /* matched callee */
/* Attaches the enemy's component to its owner and copies the owner's timers, defaulting both to 0x3C. */ /* Attaches the actor's component to its owner and copies the owner's timers, defaulting both to 0x3C. */ void initSpawnedEnemyTimers(void *enemy) {
    void *component;
    void *ownerActor;
    void *ownerData;

    component = M2C_FIELD(enemy, M2C_UNK **, 0x38);
    if (component != NULL) {
        M2C_FIELD(component, s32 *, 0x10) = (s32) (*(s32 *)0x800E18A4 + 0xEC4);
        attachToOwner(component);
        M2C_FIELD(component, u16 *, 0xE) = (u16) (M2C_FIELD(component, u16 *, 0xE) & 0x7FFF);
        ownerActor = M2C_FIELD(enemy, M2C_UNK **, 0x34);
        M2C_FIELD(enemy, s32 *, 0x4C) = 0;
        if (ownerActor != NULL) {
            ownerData = M2C_FIELD(ownerActor, M2C_UNK **, 0x10);
            if (ownerData != NULL) {
                M2C_FIELD(enemy, u16 *, 0x4A) = (u16) M2C_FIELD(ownerData, s32 *, 0xC);
                M2C_FIELD(enemy, s32 *, 0x50) = (s32) M2C_FIELD(ownerData, s32 *, 0x10);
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
