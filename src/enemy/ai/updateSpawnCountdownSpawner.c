#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* fitted from the matched look-alike updateSpawnCountdownOverlay (96% similar) by autopilot */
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
void *func_8000A7A0(s32, s32, s32, M2C_UNK, s32);   /* extern */
M2C_UNK func_8000AD60(void *);                      /* extern */
s32 func_8000E880(void *);                          /* extern */
M2C_UNK updateMirroredAndMoveActor(void *, void *);              /* extern */
M2C_UNK setActorTimerBlock(void *, s32);                 /* extern */

typedef struct { s32 w[2]; } __repair_words2;
/* Counts down the spawner's timer and, when it runs out, spawns an actor from its record and re-arms the timer with a random delay; also frees the spawner once the out-of-bounds check passes. */ void updateSpawnCountdownSpawner(void *spawner) {
    s32 countdown;
    void *spawnedComponent;
    void *spawnRecord;
    void *spawnedActor;
    void *spawnerParams;
    void *temp_v0_4;

    spawnRecord = M2C_FIELD(spawner, void **, 0x38);
    if (spawnRecord != NULL) {
        countdown = M2C_FIELD(spawner, s32 *, 0x4C) - 1;
        M2C_FIELD(spawner, s32 *, 0x4C) = countdown;
        if (countdown < 0) {
            spawnedActor = func_8000A7A0(M2C_FIELD(spawnRecord, s32 *, 0x14), M2C_FIELD(spawnRecord, s32 *, 0x18), M2C_FIELD(spawnRecord, s32 *, 0x1C), 0x58, 0x11);
            if (spawnedActor != NULL) {
                spawnedComponent = M2C_FIELD(spawnedActor, void **, 0x38);
                M2C_FIELD(spawnedActor, u16 *, 0x4A) = (u16) (M2C_FIELD(spawnedActor, u16 *, 0x4A) | 0x200);
                if (spawnedComponent != NULL) {
                    M2C_FIELD(spawnedComponent, s32 *, 0x108) = 1;
                    M2C_FIELD(spawnedComponent, __repair_words2 *, 0x10C) = *(__repair_words2 *) ((s8 *) spawnRecord + 0x10C);
                    M2C_FIELD(spawnedComponent, s32 *, 0x10C) = (s32) M2C_FIELD(spawnRecord, s32 *, 0x10C);
                    spawnerParams = M2C_FIELD(spawner, void **, 0x34);
                    if ((spawnerParams != NULL) && (M2C_FIELD(M2C_FIELD(spawnerParams, void **, 0x10), u16 *, 2) & 0x20)) {
                        M2C_FIELD(spawnedComponent, s32 *, 0x10C) = 0x10;
                    }
                    actorUpdateTransform(spawnedComponent);
                    updateMirroredAndMoveActor(spawnedActor, spawnedComponent);
                    temp_v0_4 = M2C_FIELD(spawner, void **, 0x34);

                }
 else {
                    func_8000AD60(spawnedActor);
                }
            }
            M2C_FIELD(spawner, s32 *, 0x4C) = (s32) (M2C_FIELD(spawner, u16 *, 0x4A) + Rand_Range(M2C_FIELD(spawner, s32 *, 0x50) - M2C_FIELD(spawner, s32 *, 0x4C)));
        }
    }
    if (func_8000E880(spawner) != 0) {
        func_8000AD60(spawner);
    }
}

