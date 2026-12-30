#include "common_code_801C0380_0DD92C.h"

/* draft from the matched look-alike updateSpawnerCountdown (100% similar), tried by autopilot */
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
M2C_UNK func_8000613C(void *);                      /* extern */
void *func_8000A7A0(s32, s32, s32, M2C_UNK, s32);   /* extern */
M2C_UNK func_8000AD60(void *);                      /* extern */
s32 func_8000E880(void *);                          /* extern */
M2C_UNK updateMirroredAndMoveActor(void *, void *);              /* extern */
M2C_UNK setActorTimerBlock(void *, s32);                 /* extern */

typedef struct { s32 w[2]; } __repair_words2;
/* Counts down a spawner's interval; when it expires, spawns an effect actor at the anchor's position and re-arms the timer with a random interval. Frees the spawner once it leaves the bounds. */ void func_801C441C(void *spawner) {
    s32 timer;
    void *spawnedState;
    void *anchor;
    void *spawned;
    void *parent;
    void *temp_v0_4;

    anchor = M2C_FIELD(spawner, void **, 0x38);
    if (anchor != NULL) {
        timer = M2C_FIELD(spawner, s32 *, 0x4C) - 1;
        M2C_FIELD(spawner, s32 *, 0x4C) = timer;
        if (timer < 0) {
            spawned = func_8000A7A0(M2C_FIELD(anchor, s32 *, 0x14), M2C_FIELD(anchor, s32 *, 0x18), M2C_FIELD(anchor, s32 *, 0x1C), 116, 0x11);
            if (spawned != NULL) {
                spawnedState = M2C_FIELD(spawned, void **, 0x38);
                M2C_FIELD(spawned, u16 *, 0x4A) = (u16) (M2C_FIELD(spawned, u16 *, 0x4A) | 0x200);
                if (spawnedState != NULL) {
                    M2C_FIELD(spawnedState, s32 *, 0x108) = 1;
                    M2C_FIELD(spawnedState, __repair_words2 *, 0x10C) = *(__repair_words2 *) ((s8 *) anchor + 0x10C);
                    M2C_FIELD(spawnedState, s32 *, 0x10C) = (s32) M2C_FIELD(anchor, s32 *, 0x10C);
                    parent = M2C_FIELD(spawner, void **, 0x34);
                    if ((parent != NULL) && (M2C_FIELD(M2C_FIELD(parent, void **, 0x10), u16 *, 2) & 0x20)) {
                        M2C_FIELD(spawnedState, s32 *, 0x10C) = 0x10;
                    }
                    func_8000613C(spawnedState);
                    updateMirroredAndMoveActor(spawned, spawnedState);
                    temp_v0_4 = M2C_FIELD(spawner, void **, 0x34);

                }
 else {
                    func_8000AD60(spawned);
                }
            }
            M2C_FIELD(spawner, s32 *, 0x4C) = (s32) (M2C_FIELD(spawner, u16 *, 0x4A) + Rand_Range(M2C_FIELD(spawner, s32 *, 0x50) - M2C_FIELD(spawner, s32 *, 0x4C)));
        }
    }
    if (func_8000E880(spawner) != 0) {
        func_8000AD60(spawner);
    }
}
