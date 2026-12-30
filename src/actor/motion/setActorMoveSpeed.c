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

s32 steerActorMotion();
s32 moveActorTowardTarget();

/* Picks the actor's steer speed from its move flags (0x20 reverses forward, 0x2 and 0x1 choose the side speed or zero), steers the actor, then moves it toward target. */ void setActorMoveSpeed(void *actor, s32 target, s32 forwardSpeed, s32 sideSpeed) {
    s32 steerSpeed;
    u16 moveFlags;

    moveFlags = M2C_FIELD(actor, u16 *, 0x4A);
    steerSpeed = forwardSpeed;
    if (moveFlags & 0x20) {
        steerSpeed = -steerSpeed;
        if (!(moveFlags & 2)) {
            steerSpeed = -sideSpeed;
            if (moveFlags & 1) {

            } else {
                goto block_6;
            }
        }
    } else if (!(moveFlags & 2)) {
        steerSpeed = sideSpeed;
        if (!(moveFlags & 1)) {
block_6:
            steerSpeed = 0;
        }
    }
    steerActorMotion(actor, steerSpeed);
    moveActorTowardTarget(target);
}

