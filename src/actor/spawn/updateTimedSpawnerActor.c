#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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
s32 isActorOutOfBounds(void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
/* Counts down a timed spawner: when its timer runs out it spawns an effect actor at its owner, nudges the effect's position, then reloads the timer with a random 20-49 frames. Frees the spawner once it leaves the bounds. */ /* Counts down a timed spawner: when its timer is spent it spawns an effect actor at its target, nudges the effect's position, then reloads the timer with a random 20-49 frames. Frees the actor once it leaves the bounds. */ void updateTimedSpawnerActor(void *spawner) {
    s32 *spawnedActor;
    s32 spawnTimer;
    s32 nextTimer;
    void *spawnedBody;
    void *owner;

    owner = M2C_FIELD(spawner, M2C_UNK **, 0x38);
    if (owner != NULL)
    {
        spawnTimer = M2C_FIELD(spawner, s32 *, 0x4C);
        if (spawnTimer != 0)
        {
          nextTimer = spawnTimer - 1;
        }
        else
        {
            spawnedActor = spawnActor(M2C_FIELD(owner, s32 *, 0x14), M2C_FIELD(owner, s32 *, 0x18), M2C_FIELD(owner, s32 *, 0x1C), 0xE9U, 0x11U);
            if (spawnedActor != NULL)
            {
                spawnedBody = M2C_FIELD(spawnedActor, M2C_UNK **, 0x38);
                if (spawnedBody != NULL)
                {
                    M2C_FIELD(spawnedBody, s32 *, 0x10C) = 0x32;
                    M2C_FIELD(spawnedBody, s32 *, 0x110) = (s32) M2C_FIELD(owner, s32 *, 0x110);
                    M2C_FIELD(spawnedBody, s32 *, 0x108) = 1;
                    actorUpdateTransform(spawnedBody);
                    M2C_FIELD(spawnedBody, s32 *, 0x14) = (s32) (M2C_FIELD(spawnedBody, s32 *, 0x14) + M2C_FIELD(spawnedBody, s32 *, 0x54));
                    M2C_FIELD(spawnedBody, s32 *, 0x18) = (s32) (M2C_FIELD(spawnedBody, s32 *, 0x18) + M2C_FIELD(spawnedBody, s32 *, 0x58));
                    M2C_FIELD(spawnedBody, s32 *, 0x1C) = (s32) (M2C_FIELD(spawnedBody, s32 *, 0x1C) + M2C_FIELD(spawnedBody, s32 *, 0x5C));
                }
            }
            nextTimer = Rand_Range(0x1EU) + 0x14;
        }
        M2C_FIELD(spawner, s32 *, 0x4C) = nextTimer;
    }
    if (isActorOutOfBounds(spawner) != 0)
    {
        freeActor(spawner);
    }
}

