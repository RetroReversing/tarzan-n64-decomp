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

M2C_UNK freeActor(void *);                      /* extern */
s32 isActorOutOfBounds(void *, s32, void *);    /* extern */

/* Advances a dropping actor by one frame: speeds up its fall counter, drops its child sub-object,
 * and frees the actor once the child falls below the bounds limit. */
void updateDroppingActor(void *actor) {
    s32 childY;
    s32 belowLimit;
    u16 fallCounter;
    void *child;

    child = M2C_FIELD(actor, void **, 0x38);
    fallCounter = M2C_FIELD(actor, u16 *, 0x4A) + 6;
    M2C_FIELD(actor, u16 *, 0x4A) = fallCounter;
    childY = M2C_FIELD(child, s32 *, 0xB0) - 0x24;
    M2C_FIELD(child, s32 *, 0xB0) = childY;
    M2C_FIELD(child, s32 *, 0x18) = (s32) (M2C_FIELD(child, s32 *, 0x18) + (fallCounter & 0xFFFF));
    M2C_FIELD(child, s32 *, 0xAC) = childY;
    belowLimit = M2C_FIELD(child, s32 *, 0xB0) < 0xC8;
    M2C_FIELD(child, s32 *, 0xA8) = childY;
    if ((belowLimit != 0) || (M2C_FIELD(child, u16 *, 0xA0) = (u16) (M2C_FIELD(child, u16 *, 0xA0) + M2C_FIELD(actor, s32 *, 0x50)), M2C_FIELD(child, u16 *, 0xA4) = (u16) (M2C_FIELD(child, u16 *, 0xA4) + M2C_FIELD(actor, s32 *, 0x4C)), (isActorOutOfBounds(actor, belowLimit, child) != 0))) {
        freeActor(actor);
    }
}
