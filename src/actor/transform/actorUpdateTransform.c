#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK updateMovingObject(M2C_UNK, M2C_UNK, void *);    /* extern */
s32 findBoundsEntryAtPoint(void *);                          /* extern */

/* Unless the actor's state at +0x108 is 1, looks up the bounds entry at its position and stores state 2 with that entry (or state 0 if none), then updates the moving object. */ /* Refreshes the actor's bounds entry (state 1 means fixed): looks up the entry at the actor's position, sets state 2 with the entry when found or 0 otherwise, then updates the moving object. */ void actorUpdateTransform(void *actor) {
    s32 boundsEntry;

    if (M2C_FIELD(actor, s32 *, 0x108) != 1) {
        boundsEntry = findBoundsEntryAtPoint(actor + 0x14);
        if (boundsEntry != 0) {
            M2C_FIELD(actor, s32 *, 0x108) = 2;
            M2C_FIELD(actor, s32 *, 0x10C) = boundsEntry;
        } else {
            M2C_FIELD(actor, s32 *, 0x108) = 0;
        }
    }
    updateMovingObject(0, 0, actor);
}

