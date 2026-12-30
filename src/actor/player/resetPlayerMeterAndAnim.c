#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void releaseSoundEmitterSlot(void *arg0);
s32 setPlayerAnimState(s32);
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerMeterTimer;
extern u16 toggleButtonMask;
extern void *playerMeter;
extern char playerHitSoundHandle[];

/* Clears the toggle button latch, releases the meter's actor block, sets the player anim to 0xF, and resets the meter's display fields and timer. */ void resetPlayerMeterAndAnim(void) {
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    releaseSoundEmitterSlot(&playerHitSoundHandle);
    setPlayerAnimState(0xF);
    *(u8 *)((s8 *)playerMeter + 0xD) = 0xFF;
    playerMeterTimer = 0x80;
    *(s32 *)((s8 *)playerMeter + 0x24) = 8;
    *(s32 *)((s8 *)playerMeter + 0x28) = 8;
    *(s32 *)((s8 *)playerMeter + 0x2C) = 0x70;
    *(s32 *)((s8 *)playerMeter + 0x1C) = 0x80;
    *(s32 *)((s8 *)playerMeter + 0x14) = 8;
    *(s32 *)((s8 *)playerMeter + 0x20) = 0xD0;
    *(s32 *)((s8 *)playerMeter + 0x10) = 0;
}

