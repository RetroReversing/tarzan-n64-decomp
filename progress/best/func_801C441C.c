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

u32 Rand_Range(u32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void actorUpdateTransform(void *); /* matched callee */
void updateMirroredAndMoveActor(void *, void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void *spawnActor(s32, s32, s32, u16, u16); /* matched callee */

typedef struct { s32 w[2]; } __repair_words2;
void func_801C441C(void *spawner) {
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
            spawned = spawnActor(M2C_FIELD(anchor, s32 *, 0x14), M2C_FIELD(anchor, s32 *, 0x18), M2C_FIELD(anchor, s32 *, 0x1C), 0x74U, 0x11U);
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
