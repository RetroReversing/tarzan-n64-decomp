#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in updateSpawnCountdownOverlay in TARZAN (matched), with its names changed by decompdecomp */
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

typedef struct { s32 w[2]; } __repair_words2;
/* Spawner tick: counts down its timer. When it runs out, spawns child actor type 90 at the template's position, links it
 * to this spawner and sets its timers, then rearms the countdown with a random interval. Frees the spawner once it is out of bounds. */
void updateSpawnCountdown(void *spawner) {
    s32 temp_v0;
    void *spawnedComponent;
    void *template;
    void *spawned;
    void *parent;
    void *parentCheck;

    template = M2C_FIELD(spawner, void **, 0x38);
    if (template != NULL) {
        temp_v0 = M2C_FIELD(spawner, s32 *, 0x4C) - 1;
        M2C_FIELD(spawner, s32 *, 0x4C) = temp_v0;
        if (temp_v0 < 0) {
            spawned = spawnActor(M2C_FIELD(template, s32 *, 0x14), M2C_FIELD(template, s32 *, 0x18), M2C_FIELD(template, s32 *, 0x1C), 90, 0x11);
            if (spawned != NULL) {
                spawnedComponent = M2C_FIELD(spawned, void **, 0x38);
                M2C_FIELD(spawned, u16 *, 0x4A) = (u16) (M2C_FIELD(spawned, u16 *, 0x4A) | 0x200);
                if (spawnedComponent != NULL) {
                    M2C_FIELD(spawnedComponent, s32 *, 0x108) = 1;
                    M2C_FIELD(spawnedComponent, __repair_words2 *, 0x10C) = *(__repair_words2 *) ((s8 *) template + 0x10C);
                    M2C_FIELD(spawnedComponent, s32 *, 0x10C) = (s32) M2C_FIELD(template, s32 *, 0x10C);
                    parent = M2C_FIELD(spawner, void **, 0x34);
                    if ((parent != NULL) && (M2C_FIELD(M2C_FIELD(parent, void **, 0x10), u16 *, 2) & 0x20)) {
                        M2C_FIELD(spawnedComponent, s32 *, 0x10C) = 0x10;
                    }
                    actorUpdateTransform(spawnedComponent);
                    updateMirroredAndMoveActor(spawned, spawnedComponent);
                    parentCheck = M2C_FIELD(spawner, void **, 0x34);
                    if (parentCheck != NULL) {
                        setActorTimerBlock(spawnedComponent, M2C_FIELD(M2C_FIELD(parentCheck, void **, 0x10), s32 *, 8));
                    }
                } else {
                    freeActor(spawned);
                }
            }
            M2C_FIELD(spawner, s32 *, 0x4C) = (s32) (M2C_FIELD(spawner, u16 *, 0x4A) + Rand_Range(M2C_FIELD(spawner, s32 *, 0x50) - M2C_FIELD(spawner, s32 *, 0x4C)));
        }
    }
    if (isActorOutOfBounds(spawner) != 0) {
        freeActor(spawner);
    }
}

