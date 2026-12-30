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

M2C_UNK updateActorMotion(M2C_UNK);                     /* extern */
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 playerMeterTimer;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern void *playerMeter;
extern s32 playerSpeedScale;
extern void *playerNode;
extern void *D_801921EC;
extern u16 targetMode;

/* Per-frame player target feedback: while the target button is held, fills the target meter (playerMeter+0x1C), and empties it otherwise. In target mode 5 it zeroes the speed scale instead. In the other modes, a toggle button press flips the flag bits at playerNode+0x75. Ends by updating the actor motion. */ void updatePlayerTargetFeedback(void) {
    switch (targetMode) {                           /* irregular */
    case 5:
        playerSpeedScale = 0;
        break;
    case 4:
    case 1:
        if (!(buttonsHeld & targetButtonMask)) {
            M2C_FIELD(playerMeter, s32 *, 0x1C) = 0;
        } else {
            M2C_FIELD(playerMeter, s32 *, 0x1C) = (s32) playerMeterTimer;
        }
        break;
    default:
        if (!(buttonsHeld & targetButtonMask)) {
            M2C_FIELD(playerMeter, s32 *, 0x1C) = 0;
        } else {
            M2C_FIELD(playerMeter, s32 *, 0x1C) = (s32) playerMeterTimer;
        }
        if ((D_801921EC != NULL) && (M2C_FIELD(D_801921EC, s32 *, 0x14) != 5) && (buttonsPressed & toggleButtonMask)) {
            M2C_FIELD(playerNode, u8 *, 0x75) = (u8) ~M2C_FIELD(playerNode, u8 *, 0x75);
        }
        break;
    }
    updateActorMotion(1);
}

