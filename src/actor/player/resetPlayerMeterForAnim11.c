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

s32 setPlayerAnimState();
extern s32 playerMeterTimer;
extern void *playerMeter;

/* Sets the player anim state to 0x11 and resets the player meter's fields to their starting values. */ void resetPlayerMeterForAnim11(void) {
    setPlayerAnimState(0x11);
    M2C_FIELD(playerMeter, u8 *, 0xD) = 0xFF;
    playerMeterTimer = 0;
    M2C_FIELD(playerMeter, s32 *, 0x24) = 7;
    M2C_FIELD(playerMeter, s32 *, 0x28) = 8;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0x70;
    M2C_FIELD(playerMeter, s32 *, 0x1C) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x14) = 0;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0xC0;
    M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
}

