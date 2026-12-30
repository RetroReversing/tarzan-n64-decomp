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
void updateMirroredAndMoveActor(s32, s32); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */

/* Overlay copy of updateActorSpawner: counts down the respawn timer at +0x4C and, when it runs out,
 * spawns an actor from the template at +0x38, sets its flags and transform. Frees the spawner when out of bounds. */
void updateActorSpawnerOverlay(void *spawner) {
    s32 *newActor;
    s32 timer;
    u16 flags;
    void *template;
    void *owner;
    void *component;

    template = M2C_FIELD(spawner, M2C_UNK **, 0x38);
    if (template != NULL) {
        timer = M2C_FIELD(spawner, s32 *, 0x4C) - 1;
        M2C_FIELD(spawner, s32 *, 0x4C) = timer;
        if (timer < 0) {
            newActor = spawnActor(M2C_FIELD(template, s32 *, 0x14), M2C_FIELD(template, s32 *, 0x18), M2C_FIELD(template, s32 *, 0x1C), 0x61U, 0x11U);
            if (newActor != NULL) {
                flags = M2C_FIELD(newActor, u16 *, 0x4A);
                M2C_FIELD(newActor, u16 *, 0x4A) = (u16) (flags | 0x480);
                owner = M2C_FIELD(spawner, M2C_UNK **, 0x34);
                if (owner != NULL) {
                    if (M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x10), u16 *, 2) & 0x100) {
                        M2C_FIELD(newActor, u16 *, 0x4A) = (u16) (flags | 0x680);
                    }
                    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(spawner, M2C_UNK **, 0x34), M2C_UNK **, 0x10), u16 *, 2) & 0x200) {
                        M2C_FIELD(newActor, u16 *, 0x4A) = (u16) (M2C_FIELD(newActor, u16 *, 0x4A) | 0x800);
                    }
                }
                component = M2C_FIELD(newActor, M2C_UNK **, 0x38);
                if (component != NULL) {
                    M2C_FIELD(component, s32 *, 0x108) = 1;
                    M2C_FIELD(component, s32 *, 0x110) = (s32) M2C_FIELD(template, s32 *, 0x110);
                    M2C_FIELD(component, s32 *, 0x10C) = (s32) M2C_FIELD(template, s32 *, 0x10C);
                    owner = M2C_FIELD(spawner, M2C_UNK **, 0x34);
                    if ((owner != NULL) && (M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0x10), u16 *, 2) & 0x20)) {
                        M2C_FIELD(component, s32 *, 0x10C) = 0x10;
                    }
                    actorUpdateTransform(component);
                    updateMirroredAndMoveActor((s32) newActor, (s32) component);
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

