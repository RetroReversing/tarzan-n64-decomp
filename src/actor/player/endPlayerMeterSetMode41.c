#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 setPlayerAnimState(s32);
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern u8 *playerMeter;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C940)(void);

/* Ends the player's meter mode: clears the button latch, then either enters mode 0x41 (meter low) and calls the mode-end callback, or sets anim state 9. Resets the meter fields afterward. */ void endPlayerMeterSetMode41(void) {
    u16 oldMode;

    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= 0xFFDFFFFF;
    }
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    if (*(s32 *)(playerMeter + 0x10) < 0x40) {
        oldMode = playerMode;
        playerMode = 0x41;
        prevPlayerMode = oldMode;
        D_8023C940();
    } else {
        setPlayerAnimState(9);
    }
    *(s32 *)(playerMeter + 0x1C) = 0;
    *(s32 *)(playerMeter + 0x10) = 0;
    *(s32 *)(playerMeter + 0x14) = 0;
    *(s32 *)(playerMeter + 0x20) = 0;
    *(s32 *)(playerMeter + 0x2C) = 0;
    *(u8 *)(playerMeter + 0xD) = 0;
}

