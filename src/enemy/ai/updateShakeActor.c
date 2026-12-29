#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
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

s32 playSfxAt();
s32 freeActor();
s32 isActorOutOfBounds();
extern char D_80248778[];

/* Shakes the actor's component: when its trigger at +0x60 is set, plays a sound and starts a
 * 9-step phase (+0x4A flag, +0x4C counter). Each step nudges the component's offsets at +0xA8..+0xB0
 * by an entry from D_80248778. Frees the actor when it leaves the bounds. */
void updateShakeActor(void *actor) {
    s16 *step;
    s32 counter;
    void *component;

    component = M2C_FIELD(actor, void **, 0x38);
    if (component != NULL) {
        if (M2C_FIELD(actor, u16 *, 0x4A) == 0) {
            if (M2C_FIELD(component, s32 *, 0x60) != 0) {
                playSfxAt(0x43, 0, component + 0x14);
                M2C_FIELD(actor, s32 *, 0x4C) = 9;
                M2C_FIELD(actor, u16 *, 0x4A) = 1U;
            }
        } else {
            counter = M2C_FIELD(actor, s32 *, 0x4C);
            counter = counter - 1;
            if (counter < 0) {
                M2C_FIELD(actor, u16 *, 0x4A) = 0U;
            } else {
                step = (counter * 2) + D_80248778;
                M2C_FIELD(component, s32 *, 0xA8) -= *step;
                M2C_FIELD(component, s32 *, 0xAC) += *step;
                M2C_FIELD(component, s32 *, 0xB0) -= *step;
            }
            M2C_FIELD(actor, s32 *, 0x4C) = counter;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

