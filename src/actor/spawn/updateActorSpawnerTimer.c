#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

u32 Rand_Range(u32);
s32 freeActor(void *);
void actorUpdateTransform(void *);
void updateMirroredAndMoveActor(void *, void *);
s32 isActorOutOfBounds(void *);
void *spawnActor(s32, s32, s32, u16, u16);

typedef struct { s32 a; s32 b; } Pair;

/* Counts down a spawner's timer. When it expires, spawns a child actor from the anchor's position, copies the
 * anchor's pair of values into it, and re-arms the timer with a random delay. Frees the spawner once it is out of bounds. */
void updateActorSpawnerTimer(void *spawner) {
    s32 timer;
    void *spawnedState;
    void *anchor;
    void *spawned;
    void *parent;

    anchor = M2C_FIELD(spawner, void **, 0x38);
    if (anchor != NULL) {
        timer = M2C_FIELD(spawner, s32 *, 0x4C) - 1;
        M2C_FIELD(spawner, s32 *, 0x4C) = timer;
        if (timer < 0) {
            spawned = spawnActor(
                M2C_FIELD(anchor, s32 *, 0x14),
                M2C_FIELD(anchor, s32 *, 0x18),
                M2C_FIELD(anchor, s32 *, 0x1C),
                0x3C,
                0x11
            );
            if (spawned != NULL) {
                spawnedState = M2C_FIELD(spawned, void **, 0x38);
                M2C_FIELD(spawned, u16 *, 0x4A) = (u16) (M2C_FIELD(spawned, u16 *, 0x4A) | 0x200);
                if (spawnedState != NULL) {
                    M2C_FIELD(spawnedState, s32 *, 0x108) = 1;
                    M2C_FIELD(spawnedState, Pair *, 0x10C) = *(Pair *) ((s8 *) anchor + 0x10C);
                    M2C_FIELD(spawnedState, s32 *, 0x10C) = (s32) M2C_FIELD(anchor, s32 *, 0x10C);
                    parent = M2C_FIELD(spawner, void **, 0x34);
                    if ((parent != NULL) && (M2C_FIELD(M2C_FIELD(parent, void **, 0x10), u16 *, 2) & 0x20)) {
                        M2C_FIELD(spawnedState, s32 *, 0x10C) = 0x10;
                    }
                    actorUpdateTransform(spawnedState);
                    updateMirroredAndMoveActor(spawned, spawnedState);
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

