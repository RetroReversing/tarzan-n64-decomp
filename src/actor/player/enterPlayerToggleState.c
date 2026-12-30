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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 setPlayerAnimState();
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerMeterTimer;
extern u16 toggleButtonMask;
extern void *playerMeter;

/* Enters the player's toggle state (anim 0xC): clears the toggle button's latch if it was pressed, then resets the player meter fields and timer for the state. */ void enterPlayerToggleState(void) {
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    setPlayerAnimState(0xC);
    M2C_FIELD(playerMeter, u8 *, 0xD) = 0xFF;
    playerMeterTimer = 0x40;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0x6C;
    M2C_FIELD(playerMeter, s32 *, 0x24) = 8;
    M2C_FIELD(playerMeter, s32 *, 0x28) = 8;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0x70;
    M2C_FIELD(playerMeter, s32 *, 0x14) = 0xB;
    M2C_FIELD(playerMeter, s32 *, 0x1C) = 0x40;
}

