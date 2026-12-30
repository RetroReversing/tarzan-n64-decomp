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

M2C_UNK releaseSoundEmitterSlot(s32);                         /* extern */
M2C_UNK freeActor(void *);                      /* extern */
s32 isActorOutOfBounds();                                /* extern */

/* Releases the sound emitter slot of an actor that is out of bounds, then frees the actor. */
void freeOutOfBoundsActorSound(void *actor) {
    s32 component;

    component = M2C_FIELD(actor, s32 *, 0x38);
    if (isActorOutOfBounds() != 0) {
        releaseSoundEmitterSlot(component + 0x104);
        freeActor(actor);
    }
}
