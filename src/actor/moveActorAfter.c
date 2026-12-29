#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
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

extern void *activeActorHead;

/* Moves actor so it sits directly after anchor in the active actor list, if anchor has a next actor. */ void moveActorAfter(void *actor, void *anchor) {
    void *anchorNext;
    void *actorNext;
    void *actorPrev;

    anchorNext = M2C_FIELD(anchor, void **, 0xC);
    if (anchorNext != NULL) {
        actorNext = M2C_FIELD(actor, void **, 0xC);
        if (actorNext != NULL) {
            M2C_FIELD(actorNext, void **, 0x10) = (void *) M2C_FIELD(actor, void **, 0x10);
            actorPrev = M2C_FIELD(actor, void **, 0x10);
            if (actorPrev != NULL) {
                M2C_FIELD(actorPrev, void **, 0xC) = (void *) M2C_FIELD(actor, void **, 0xC);
            } else {
                activeActorHead = M2C_FIELD(actor, void **, 0xC);
            }
        }
        M2C_FIELD(anchorNext, void **, 0x10) = actor;
        M2C_FIELD(actor, void **, 0xC) = anchorNext;
        M2C_FIELD(actor, void **, 0x10) = anchor;
        M2C_FIELD(anchor, void **, 0xC) = actor;
    }
}

