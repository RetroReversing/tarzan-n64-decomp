#include "common_code_801E38B8_104584.h"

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
void func_801EB074(void *actor) {
    s32 *spawned;
    s32 timer;
    u16 flags;
    void *child;
    void *spawnData;
    void *linked;
    void *linkedCopy;

    spawnData = M2C_FIELD(actor, void **, 0x38);
    if (spawnData != NULL) {
        timer = M2C_FIELD(actor, s32 *, 0x4C) - 1;
        M2C_FIELD(actor, s32 *, 0x4C) = timer;
        if (timer < 0) {
            spawned = spawnActor(M2C_FIELD(spawnData, s32 *, 0x14), M2C_FIELD(spawnData, s32 *, 0x18), M2C_FIELD(spawnData, s32 *, 0x1C), 228, 0x11);
            if (spawned != NULL) {
                flags = M2C_FIELD(spawned, u16 *, 0x4A);
                M2C_FIELD(spawned, u16 *, 0x4A) = (u16) (flags | 0x100);
                linked = M2C_FIELD(actor, void **, 0x34);
                if (linked != NULL) {
                    if (M2C_FIELD(M2C_FIELD(linked, void **, 0x10), u16 *, 2) & 0x100) {
                        M2C_FIELD(spawned, u16 *, 0x4A) = (u16) (flags | 0x180);
                    }
                }
                child = M2C_FIELD(spawned, void **, 0x38);
                if (child != NULL) {
                    M2C_FIELD(child, s32 *, 0x108) = 1;
                    M2C_FIELD(child, PairW *, 0x10C) = M2C_FIELD(spawnData, PairW *, 0x10C);
                    M2C_FIELD(child, s32 *, 0x10C) = M2C_FIELD(spawnData, s32 *, 0x10C);
                    linkedCopy = M2C_FIELD(actor, void **, 0x34);
                    if ((linkedCopy != NULL) && (M2C_FIELD(M2C_FIELD(linkedCopy, void **, 0x10), u16 *, 2) & 0x20)) {
                        M2C_FIELD(child, s32 *, 0x10C) = 0x10;
                    }
                    actorUpdateTransform(child);
                    updateMirroredAndMoveActor((s32) spawned, (s32) child);
                } else {
                    freeActor(spawned);
                }
            }
            M2C_FIELD(actor, s32 *, 0x4C) = (s32) (M2C_FIELD(actor, u16 *, 0x4A) + Rand_Range(M2C_FIELD(actor, s32 *, 0x50) - M2C_FIELD(actor, s32 *, 0x4C)));
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
