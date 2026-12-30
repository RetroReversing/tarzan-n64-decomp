#include "decompdecomp_sync_c760ace92d338bffdf99.h"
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
void actorUpdateTransform(void *); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
M2C_UNK func_8016664C_code_8015C000(s32 *, void *); /* extern */

/* Spawner update: counts down the timer, fires a projectile from the spawn record when it expires, then resets the timer to a random interval. Frees the enemy when it leaves the bounds. */ void updateEnemyProjectileSpawnerAlt2(void *enemy) {
    s32 *projectile;
    s32 timer;
    u16 projectileFlags;
    void *projectileComponent;
    void *spawner;
    void *record;
    void *record2;

    spawner = M2C_FIELD(enemy, M2C_UNK **, 0x38);
    if (spawner != NULL) {
        timer = M2C_FIELD(enemy, s32 *, 0x4C) - 1;
        M2C_FIELD(enemy, s32 *, 0x4C) = timer;
        if (timer < 0) {
            projectile = spawnActor(M2C_FIELD(spawner, s32 *, 0x14), M2C_FIELD(spawner, s32 *, 0x18), M2C_FIELD(spawner, s32 *, 0x1C), 0xF1U, 0x11U);
            if (projectile != NULL) {
                projectileFlags = M2C_FIELD(projectile, u16 *, 0x4A);
                M2C_FIELD(projectile, u16 *, 0x4A) = (u16) (projectileFlags | 0x480);
                record = M2C_FIELD(enemy, M2C_UNK **, 0x34);
                if (record != NULL) {
                    if (M2C_FIELD(M2C_FIELD(record, M2C_UNK **, 0x10), u16 *, 2) & 0x100) {
                        M2C_FIELD(projectile, u16 *, 0x4A) = (u16) (projectileFlags | 0x680);
                    }
                    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(enemy, M2C_UNK **, 0x34), M2C_UNK **, 0x10), u16 *, 2) & 0x200) {
                        M2C_FIELD(projectile, u16 *, 0x4A) = (u16) (M2C_FIELD(projectile, u16 *, 0x4A) | 0x800);
                    }
                }
                projectileComponent = M2C_FIELD(projectile, M2C_UNK **, 0x38);
                if (projectileComponent != NULL) {
                    M2C_FIELD(projectileComponent, s32 *, 0x108) = 1;
                    M2C_FIELD(projectileComponent, s32 *, 0x110) = (s32) M2C_FIELD(spawner, s32 *, 0x110);
                    M2C_FIELD(projectileComponent, s32 *, 0x10C) = (s32) M2C_FIELD(spawner, s32 *, 0x10C);
                    record2 = M2C_FIELD(enemy, M2C_UNK **, 0x34);
                    if ((record2 != NULL) && (M2C_FIELD(M2C_FIELD(record2, M2C_UNK **, 0x10), u16 *, 2) & 0x20)) {
                        M2C_FIELD(projectileComponent, s32 *, 0x10C) = 0x10;
                    }
                    actorUpdateTransform(projectileComponent);
                    func_8016664C_code_8015C000(projectile, projectileComponent);
                } else {
                    freeActor(projectile);
                }
            }
            M2C_FIELD(enemy, s32 *, 0x4C) = (s32) (M2C_FIELD(enemy, u16 *, 0x4A) + Rand_Range(M2C_FIELD(enemy, s32 *, 0x50) - M2C_FIELD(enemy, s32 *, 0x4C)));
        }
    }
    if (isActorOutOfBounds(enemy) != 0) {
        freeActor(enemy);
    }
}

