#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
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

/* Spawner tick: counts down the respawn timer at +0x4C and, when it runs out, spawns an actor
 * from the template at +0x38 and sets its flags and transform. Frees the spawner once it is out of bounds. */
void updateActorSpawner(void *spawner) {
    s32 timer;
    u16 flags;
    void *template;
    void *newActor;
    void *owner;
    void *component;

    template = M2C_FIELD(spawner, void **, 0x38);
    if (template != NULL) {
        timer = M2C_FIELD(spawner, s32 *, 0x4C) - 1;
        M2C_FIELD(spawner, s32 *, 0x4C) = timer;
        if (timer < 0) {
            newActor = spawnActor(M2C_FIELD(template, s32 *, 0x14), M2C_FIELD(template, s32 *, 0x18), M2C_FIELD(template, s32 *, 0x1C), 0xC1, 0x11);
            if (newActor != NULL) {
                flags = M2C_FIELD(newActor, u16 *, 0x4A);
                M2C_FIELD(newActor, u16 *, 0x4A) = (u16) (flags | 0x480);
                owner = M2C_FIELD(spawner, void **, 0x34);
                if (owner != NULL) {
                    if (M2C_FIELD(M2C_FIELD(owner, void **, 0x10), u16 *, 2) & 0x100) {
                        M2C_FIELD(newActor, u16 *, 0x4A) = (u16) (flags | 0x680);
                    }
                    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(spawner, void **, 0x34), void **, 0x10), u16 *, 2) & 0x200) {
                        M2C_FIELD(newActor, u16 *, 0x4A) = (u16) (M2C_FIELD(newActor, u16 *, 0x4A) | 0x800);
                    }
                }
                component = M2C_FIELD(newActor, void **, 0x38);
                if (component != NULL) {
                    M2C_FIELD(component, s32 *, 0x108) = 1;
                    M2C_FIELD(component, s32 *, 0x110) = (s32) M2C_FIELD(template, s32 *, 0x110);
                    M2C_FIELD(component, s32 *, 0x10C) = (s32) M2C_FIELD(template, s32 *, 0x10C);
                    owner = M2C_FIELD(spawner, void **, 0x34);
                    if ((owner != NULL) && (M2C_FIELD(M2C_FIELD(owner, void **, 0x10), u16 *, 2) & 0x20)) {
                        M2C_FIELD(component, s32 *, 0x10C) = 0x10;
                    }
                    actorUpdateTransform(component);
                    updateMirroredAndMoveActor(newActor, component);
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

