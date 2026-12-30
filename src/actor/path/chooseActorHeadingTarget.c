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

s32 stepActorTrackFollower();

/* Picks the heading target from the actor's direction flags at 0x4A (bits 0x20, 0x2, 0x1), then applies it with stepActorTrackFollower; always returns 0. */ s32 chooseActorHeadingTarget(void *actor, s32 unused, s32 speed, s32 sideSpeed) {
    s32 target;
    u16 flags;

    flags = M2C_FIELD(actor, u16 *, 0x4A);
    target = speed;
    if (flags & 0x20) {
        target = -target;
        if (!(flags & 2)) {
            target = -sideSpeed;
            if (flags & 1) {

            } else {
                goto block_6;
            }
        }
    } else if (!(flags & 2)) {
        target = sideSpeed;
        if (!(flags & 1)) {
block_6:
            target = 0;
        }
    }
    stepActorTrackFollower(actor, target);
    return 0;
}

