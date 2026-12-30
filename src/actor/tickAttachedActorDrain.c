#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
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

s32 freeActor();

/* Per-frame tick for an actor attached to a parent: it drains the parent's 0xA8 counter by this actor's rate (copied to 0xAC and 0xB0) and frees this actor once that counter drops below 0x101. */ void tickAttachedActorDrain(void *actor) {
    s32 parentCounter;
    void *parent;

    parent = M2C_FIELD(actor, void **, 0x38);
    if (parent != NULL) {
        M2C_FIELD(parent, s32 *, 0x18) -= M2C_FIELD(actor, s32 *, 0x4C);
        M2C_FIELD(actor, s32 *, 0x4C) -= 5;
        parentCounter = M2C_FIELD(parent, s32 *, 0xA8) - M2C_FIELD(actor, s32 *, 0x50);
        M2C_FIELD(parent, s32 *, 0xA8) = parentCounter;
        M2C_FIELD(parent, s32 *, 0xAC) = parentCounter;
        M2C_FIELD(parent, s32 *, 0xB0) = parentCounter;
        if (parentCounter < 0x101) {
            freeActor(actor, parent);
        }
    }
}

