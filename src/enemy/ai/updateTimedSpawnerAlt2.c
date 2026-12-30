#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* adapted from similar verified C in updateTimedSpawnerAlt in TARZAN (matched), with its names changed by decompdecomp */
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
void actorUpdateTransform(void *); /* matched callee */
void updateMirroredAndMoveActor(s32, s32); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */

/* Timed spawner update: ticks the timer, spawns actor 0x35 from the spawn record when it runs out and re-arms the timer. Frees the spawner once it leaves the play area. */
void updateTimedSpawnerAlt2(void *spawner) {
    s32 *child;
    s32 timer;
    u16 childFlags;
    void *childComp;
    void *spawnData;
    void *record;
    void *record2;

    spawnData = M2C_FIELD(spawner, M2C_UNK **, 0x38);
    if (spawnData != NULL) {
        timer = M2C_FIELD(spawner, s32 *, 0x4C) - 1;
        M2C_FIELD(spawner, s32 *, 0x4C) = timer;
        if (timer < 0) {
            child = spawnActor(M2C_FIELD(spawnData, s32 *, 0x14), M2C_FIELD(spawnData, s32 *, 0x18), M2C_FIELD(spawnData, s32 *, 0x1C), 53U, 0x11U);
            if (child != NULL) {
                childFlags = M2C_FIELD(child, u16 *, 0x4A);
                M2C_FIELD(child, u16 *, 0x4A) = (u16) (childFlags | 0x480);
                record = M2C_FIELD(spawner, M2C_UNK **, 0x34);
                if (record != NULL) {
                    if (M2C_FIELD(M2C_FIELD(record, M2C_UNK **, 0x10), u16 *, 2) & 0x100) {
                        M2C_FIELD(child, u16 *, 0x4A) = (u16) (childFlags | 0x680);
                    }
                    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(spawner, M2C_UNK **, 0x34), M2C_UNK **, 0x10), u16 *, 2) & 0x200) {
                        M2C_FIELD(child, u16 *, 0x4A) = (u16) (M2C_FIELD(child, u16 *, 0x4A) | 0x800);
                    }
                }
                childComp = M2C_FIELD(child, M2C_UNK **, 0x38);
                if (childComp != NULL) {
                    M2C_FIELD(childComp, s32 *, 0x108) = 1;
                    M2C_FIELD(childComp, s32 *, 0x110) = (s32) M2C_FIELD(spawnData, s32 *, 0x110);
                    M2C_FIELD(childComp, s32 *, 0x10C) = (s32) M2C_FIELD(spawnData, s32 *, 0x10C);
                    record2 = M2C_FIELD(spawner, M2C_UNK **, 0x34);
                    if ((record2 != NULL) && (M2C_FIELD(M2C_FIELD(record2, M2C_UNK **, 0x10), u16 *, 2) & 0x20)) {
                        M2C_FIELD(childComp, s32 *, 0x10C) = 0x10;
                    }
                    actorUpdateTransform(childComp);
                    updateMirroredAndMoveActor((s32) child, (s32) childComp);
                } else {
                    freeActor(child);
                }
            }
            M2C_FIELD(spawner, s32 *, 0x4C) = (s32) (M2C_FIELD(spawner, u16 *, 0x4A) + Rand_Range(M2C_FIELD(spawner, s32 *, 0x50) - M2C_FIELD(spawner, s32 *, 0x4C)));
        }
    }
    if (isActorOutOfBounds(spawner) != 0) {
        freeActor(spawner);
    }
}

