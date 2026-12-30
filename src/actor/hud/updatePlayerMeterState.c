#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* fitted from the matched look-alike exitPlayerMeterMode (94% similar) by autopilot */
s32 D_80233528(s32);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerMeterTimer;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern void *playerMeter;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C880)();

/* Clears the toggle latch, picks the player's next HUD state from the previous mode, and resets the player meter fields. */ void updatePlayerMeterState(void) {
    u16 unusedTemp;

    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    switch (prevPlayerMode) {
    case 0:
        D_80233528(0xC);
        break;
    case 3:
        if (buttonsHeld & (targetButtonMask | toggleButtonMask)) {
            prevPlayerMode = playerMode;
            playerMode = 5;
            D_8023C880();
            return;
        }
        /* fallthrough */
    default:
        D_80233528(0xD);
        break;
    }
    *(u8 *)((s8 *)playerMeter + 0xD) = 0xFF;
    playerMeterTimer = 0x20;
    *(s32 *)((s8 *)playerMeter + 0x20) = 0x4E;
    *(s32 *)((s8 *)playerMeter + 0x24) = 6;
    *(s32 *)((s8 *)playerMeter + 0x28) = 5;
    *(s32 *)((s8 *)playerMeter + 0x2C) = 0x60;
    *(s32 *)((s8 *)playerMeter + 0x1C) = 0;
    *(s32 *)((s8 *)playerMeter + 0x14) = 4;
}

