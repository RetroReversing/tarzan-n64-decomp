#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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

s32 func_8016DF24();
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerMeterTimer;
extern u16 toggleButtonMask;
extern void *playerMeter;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern s32 func_80238548;

/* Starts a player meter sequence with animation 0xE: clears the toggle button latch, resets the meter's display fields and timer to 0xA0, and advances the animation script once. */ void beginPlayerMeterSequenceAlt(void) {
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    playerAnimId = 0xE;
    M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) M2C_FIELD(&func_80238548, s32 *, 0x7C);
    M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
    M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
    func_8016DF24(M2C_FIELD(&func_80238548, s32 *, 0x7C));
    M2C_FIELD(playerMeter, u8 *, 0xD) = 0xFF;
    playerMeterTimer = 0xA0;
    M2C_FIELD(playerMeter, s32 *, 0x24) = 7;
    M2C_FIELD(playerMeter, s32 *, 0x28) = 8;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0xF0;
    M2C_FIELD(playerMeter, s32 *, 0x1C) = 0xA0;
    M2C_FIELD(playerMeter, s32 *, 0x14) = 8;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0xC8;
    M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
}

