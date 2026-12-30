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

M2C_UNK advanceTrackFollower(void *, s32);                 /* extern */

/* Advances the track follower at +0x38 of actor by step, negated when the follower's flag byte at +0x75 is set. */ void stepActorTrackFollower(void *actor, s32 step) {
    s32 moveStep;
    void *follower;

    moveStep = step;
    follower = M2C_FIELD(actor, void **, 0x38);
    if (follower != NULL) {
        if (M2C_FIELD(follower, u8 *, 0x75) != 0) {
            moveStep = ~moveStep + 1;
        }
        advanceTrackFollower(follower, moveStep);
    }
}

