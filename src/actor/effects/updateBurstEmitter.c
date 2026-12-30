#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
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

s32 Rand_Range(M2C_UNK);                         /* extern */
s32 spawnActor(s32, s32, s32, M2C_UNK, s32);     /* extern */
M2C_UNK freeActorWithLinkedFlag();                      /* extern */

/* Burst emitter update: counts down the spawn timer. When it runs out, spawns one child actor (type 0x14) at the emitter's position with random jitter, then restarts the timer at 0-4 frames. Frees the emitter after its last burst or when a spawn fails. */
void updateBurstEmitter(SpawnedEnemy *emitter) {
    s32 spawnX;
    s32 spawnY;
    s32 timer;
    s32 burstsLeft;

    timer = emitter->spawnTimer - 1;
    emitter->spawnTimer = timer;
    if (timer <= 0) {
        burstsLeft = emitter->burstCount - 1;
        emitter->burstCount = burstsLeft;
        if (burstsLeft <= 0) {
            freeActorWithLinkedFlag();
            return;
        }
        spawnX = emitter->component->posX + (Rand_Range(0x100) - 0x80);
        spawnY = emitter->component->posY + (Rand_Range(0x100) - 0x80);
        if (spawnActor(spawnX, spawnY, emitter->component->posZ + (Rand_Range(0x100) - 0x80), 0x14, 0x11) == 0) {
            freeActorWithLinkedFlag(emitter);
            return;
        }
        emitter->spawnTimer = Rand_Range(5);
    }
}
