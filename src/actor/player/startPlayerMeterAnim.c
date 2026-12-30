#include "decompdecomp_sync_08b0940f744d65d9e994.h"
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

M2C_UNK playPlayerAnim(M2C_UNK);                     /* extern */
extern void *playerMeter;

/* Starts player animation 0x95, then sets the player meter's four fields and its enable byte at +0xD. */ /* Starts the player's meter animation: sets anim 3 and resets the meter fields and timer, and clears the pending sfx state unless status flag 0x2000 is set. */ /* Starts player animation 0x95, then sets the player meter's four fields and its enable byte at +0xD. */ void startPlayerMeterAnim(void) {
    playPlayerAnim(0x95);
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0x6C;
    M2C_FIELD(playerMeter, s32 *, 0x24) = 8;
    M2C_FIELD(playerMeter, s32 *, 0x28) = 8;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0x70;
    M2C_FIELD(playerMeter, s8 *, 0xD) = 1;
}

