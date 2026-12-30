#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xD];
    u8 releaseFlag;
    char padE[0x2];
    s32 unk10;
    s32 unk14;
    char pad18[0x4];
    s32 unk1C;
    s32 value;
    s32 step;
    s32 unk28;
    s32 maxValue;
} PlayerMeter;

s32 setPlayerAnimState();
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerMeterTimer;
extern u16 toggleButtonMask;
extern PlayerMeter *playerMeter;

/* Starts the player meter release: clears the toggle latch if pressed, sets anim 0x10, then resets the meter fields. */
void startPlayerMeterRelease(void) {
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    setPlayerAnimState(0x10);
    playerMeter->releaseFlag = 0xFF;
    playerMeterTimer = 0x40;
    playerMeter->step = 8;
    playerMeter->unk28 = 8;
    playerMeter->maxValue = 0x70;
    playerMeter->unk1C = 0;
    playerMeter->unk14 = 8;
    playerMeter->value = 0x6C;
    playerMeter->unk10 = 0;
}

