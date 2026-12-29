#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

M2C_UNK freeActor(void *);                      /* extern */
M2C_UNK freeActorWithLinkedFlag(void *);                      /* extern */
s32 isActorOutOfBounds(void *);                          /* extern */
M2C_UNK stepActorTrack();                            /* extern */

/* Per-frame actor update: steps its track, advances the body timer in state 2, frees the actor when the timer ends or it leaves the level bounds. */ void updateTimedActor(void *actor) {
    void *body;

    body = M2C_FIELD(actor, void **, 0x38);
    if (body != NULL) {
        stepActorTrack();
        if (M2C_FIELD(actor, u16 *, 0x48) == 2) {
            M2C_FIELD(body, s32 *, 0x18) = (s32) (M2C_FIELD(body, s32 *, 0x18) + 0x90);
        }
        if (M2C_FIELD(body, s32 *, 0x18) >= 0x801) {
            freeActorWithLinkedFlag(actor);
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

