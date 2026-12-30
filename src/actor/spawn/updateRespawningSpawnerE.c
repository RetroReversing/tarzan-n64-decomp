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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 Rand_Range(s32);                             /* extern */
M2C_UNK actorUpdateTransform(void *);                      /* extern */
void *spawnActor(s32, s32, s32, M2C_UNK, s32);   /* extern */
M2C_UNK freeActor(void *);                      /* extern */
s32 isActorOutOfBounds(void *);                          /* extern */
M2C_UNK updateMirroredAndMoveActor(void *, void *);              /* extern */
M2C_UNK setActorTimerBlock(void *, s32);                 /* extern */

typedef struct { s32 w[2]; } PairW;
/* Same as updateRespawningSpawner, but spawns child actor kind 0xA1, links it to its owner, sets
 * its timer block, and then rearms the countdown with a random interval. Frees itself when it
 * leaves the play bounds. */
void updateRespawningSpawnerE(void *spawner) {
    s32 timer;
    void *childActor;
    void *spawnerData;
    void *newActor;
    void *owner;
    void *ownerCheck;

    spawnerData = M2C_FIELD(spawner, void **, 0x38);
    if (spawnerData != NULL) {
        timer = M2C_FIELD(spawner, s32 *, 0x4C) - 1;
        M2C_FIELD(spawner, s32 *, 0x4C) = timer;
        if (timer < 0) {
            newActor = spawnActor(M2C_FIELD(spawnerData, s32 *, 0x14), M2C_FIELD(spawnerData, s32 *, 0x18), M2C_FIELD(spawnerData, s32 *, 0x1C), 161, 0x11);
            if (newActor != NULL) {
                childActor = M2C_FIELD(newActor, void **, 0x38);
                M2C_FIELD(newActor, u16 *, 0x4A) = (u16) (M2C_FIELD(newActor, u16 *, 0x4A) | 0x200);
                if (childActor != NULL) {
                    M2C_FIELD(childActor, s32 *, 0x108) = 1;
                    M2C_FIELD(childActor, PairW *, 0x10C) = *(PairW *) ((s8 *) spawnerData + 0x10C);
                    M2C_FIELD(childActor, s32 *, 0x10C) = (s32) M2C_FIELD(spawnerData, s32 *, 0x10C);
                    owner = M2C_FIELD(spawner, void **, 0x34);
                    if ((owner != NULL) && (M2C_FIELD(M2C_FIELD(owner, void **, 0x10), u16 *, 2) & 0x20)) {
                        M2C_FIELD(childActor, s32 *, 0x10C) = 0x10;
                    }
                    actorUpdateTransform(childActor);
                    updateMirroredAndMoveActor(newActor, childActor);
                    ownerCheck = M2C_FIELD(spawner, void **, 0x34);
                    if (ownerCheck != NULL) {
                        setActorTimerBlock(childActor, M2C_FIELD(M2C_FIELD(ownerCheck, void **, 0x10), s32 *, 8));
                    }
                } else {
                    freeActor(newActor);
                }
            }
            M2C_FIELD(spawner, s32 *, 0x4C) = (s32) (M2C_FIELD(spawner, u16 *, 0x4A) + Rand_Range(M2C_FIELD(spawner, s32 *, 0x50) - M2C_FIELD(spawner, s32 *, 0x4C)));
        }
    }
    if (isActorOutOfBounds(spawner) != 0) {
        freeActor(spawner);
    }
}
