#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to setEnemyHitboxStateOverlay (matched), with its names changed by decompdecomp */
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
void * findComponentByTag(void *, s32); /* matched callee */
M2C_UNK initSpawnedItemActorCopy10();                            /* extern */

/* Initializes an enemy's hitbox and timer: resizes the hitbox component, starts a 100-349 frame timer, and adjusts the box for the enemy's flags and parent type. */ /* Resizes the enemy's hitbox component, starts a 100-349 frame timer and adjusts the box for the enemy's flags and parent type. */ void initEnemyHitboxAndTimer(void *actor) {
    void *parentActor;
    void *hitboxComp;

    initSpawnedItemActorCopy10();
    hitboxComp = findComponentByTag(actor, 0x10000000);
    if (hitboxComp != NULL) {
        M2C_FIELD(hitboxComp, s16 *, 0x10) = 0x28;
        M2C_FIELD(hitboxComp, s16 *, 0x14) = 0x28;
        M2C_FIELD(hitboxComp, s16 *, 0x16) = 0xA;
        M2C_FIELD(actor, u16 *, 0x4A) = (u16) (M2C_FIELD(actor, u16 *, 0x4A) | 1);
        M2C_FIELD(actor, s32 *, 0x4C) = (s32) (Rand_Range(0xFAU) + 0x64);
        if (M2C_FIELD(actor, u16 *, 0x4A) & 0x20) {
            M2C_FIELD(hitboxComp, s16 *, 0x16) = 0;
        }
        if (M2C_FIELD(actor, u16 *, 0x4A) & 0x200) {
            M2C_FIELD(hitboxComp, s32 *, 0x24) = 0xA;
            M2C_FIELD(hitboxComp, s16 *, 0x22) = 0x3E8;
        }
        parentActor = M2C_FIELD(actor, M2C_UNK **, 0x34);
        if ((parentActor != NULL) && (M2C_FIELD(M2C_FIELD(parentActor, M2C_UNK **, 0x10), s32 *, 4) == 0x10)) {
            M2C_FIELD(hitboxComp, s16 *, 0x10) = 0x32;
            M2C_FIELD(hitboxComp, s16 *, 0x14) = 0x32;
        }
    }
}
