#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* draft from the matched look-alike updateTimedActorSpawner (100% similar), tried by autopilot */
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

u32 Rand_Range(u32);
s32 freeActor(void *);
void actorUpdateTransform(void *);
void updateMirroredAndMoveActor(s32, s32);
s32 isActorOutOfBounds(void *);
s32 *spawnActor(s32, s32, s32, u16, u16);

typedef struct { s32 w[2]; } PairW;

/* Per-frame spawner: counts down its respawn timer (0x4C) and, when it runs out, spawns a
 * child actor of kind 0x5F at the spawn position stored in its data block (0x38), copying
 * position and flags to it. The timer is then reset to a random value between the min
 * (0x4A) and max (0x50) interval. Frees the spawner when it leaves the play bounds. */
/* Per-frame spawner: counts down its respawn timer (0x4C) and, when it expires, spawns a child actor of kind 0x5F at the spawn position in its data block (0x38), then resets the timer to a random value between the min (0x4A) and max (0x50) interval. Frees itself when it leaves the play bounds. */ void updateRespawningSpawner(void *actor) {
    s32 *newActor;
    s32 timer;
    u16 flags;
    void *childActor;
    void *spawnerData;
    void *owner;
    void *ownerCheck;

    spawnerData = M2C_FIELD(actor, void **, 0x38);
    if (spawnerData != NULL) {
        timer = M2C_FIELD(actor, s32 *, 0x4C) - 1;
        M2C_FIELD(actor, s32 *, 0x4C) = timer;
        if (timer < 0) {
            newActor = spawnActor(M2C_FIELD(spawnerData, s32 *, 0x14), M2C_FIELD(spawnerData, s32 *, 0x18), M2C_FIELD(spawnerData, s32 *, 0x1C), 61, 0x11);
            if (newActor != NULL) {
                flags = M2C_FIELD(newActor, u16 *, 0x4A);
                M2C_FIELD(newActor, u16 *, 0x4A) = (u16) (flags | 0x100);
                owner = M2C_FIELD(actor, void **, 0x34);
                if (owner != NULL) {
                    if (M2C_FIELD(M2C_FIELD(owner, void **, 0x10), u16 *, 2) & 0x100) {
                        M2C_FIELD(newActor, u16 *, 0x4A) = (u16) (flags | 0x180);
                    }
                }
                childActor = M2C_FIELD(newActor, void **, 0x38);
                if (childActor != NULL) {
                    M2C_FIELD(childActor, s32 *, 0x108) = 1;
                    M2C_FIELD(childActor, PairW *, 0x10C) = M2C_FIELD(spawnerData, PairW *, 0x10C);
                    M2C_FIELD(childActor, s32 *, 0x10C) = M2C_FIELD(spawnerData, s32 *, 0x10C);
                    ownerCheck = M2C_FIELD(actor, void **, 0x34);
                    if ((ownerCheck != NULL) && (M2C_FIELD(M2C_FIELD(ownerCheck, void **, 0x10), u16 *, 2) & 0x20)) {
                        M2C_FIELD(childActor, s32 *, 0x10C) = 0x10;
                    }
                    actorUpdateTransform(childActor);
                    updateMirroredAndMoveActor((s32) newActor, (s32) childActor);
                } else {
                    freeActor(newActor);
                }
            }
            M2C_FIELD(actor, s32 *, 0x4C) = (s32) (M2C_FIELD(actor, u16 *, 0x4A) + Rand_Range(M2C_FIELD(actor, s32 *, 0x50) - M2C_FIELD(actor, s32 *, 0x4C)));
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

