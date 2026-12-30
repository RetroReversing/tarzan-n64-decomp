#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 setPlayerAnimState(s32);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerMeterTimer;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern void *playerMeter;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C760)();

/* Leaves the player meter mode: picks the exit animation from the previous player mode (or
 * switches to mode 5 when a target button is held in mode 3), then resets the meter fields. */
void exitPlayerMeterMode(void) {
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    switch (prevPlayerMode) {
    case 0:
        setPlayerAnimState(0xD);
        break;
    case 3:
        if (buttonsHeld & (targetButtonMask | toggleButtonMask)) {
            prevPlayerMode = playerMode;
            playerMode = 5;
            D_8023C760();
            return;
        }
        /* fallthrough */
    default:
        setPlayerAnimState(0xE);
        break;
    }
    *(u8 *)((s8 *)playerMeter + 0xD) = 0xFF;
    playerMeterTimer = 0x40;
    *(s32 *)((s8 *)playerMeter + 0x20) = 0x6C;
    *(s32 *)((s8 *)playerMeter + 0x24) = 8;
    *(s32 *)((s8 *)playerMeter + 0x28) = 8;
    *(s32 *)((s8 *)playerMeter + 0x2C) = 0x70;
    *(s32 *)((s8 *)playerMeter + 0x1C) = 0;
    *(s32 *)((s8 *)playerMeter + 0x14) = 8;
}

