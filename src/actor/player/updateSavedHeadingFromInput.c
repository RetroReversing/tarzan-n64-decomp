#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern u16 meterNeedleAngle;
extern u16 playerSavedHeading;
extern u16 playerMode;

/* Turns the saved player heading toward the direction held on the d-pad or stick and returns the remaining angle difference; turn speed scales with the meter needle in mode 0x28. */ s32 updateSavedHeadingFromInput(void) {
    s32 target;
    s32 turnStep;
    s32 needleStep;

    target = -1;
    if (playerMode == 0x28) {
        if (meterNeedleAngle & 0x800) {
            turnStep = meterNeedleAngle | ~0x7FF;
        } else {
            turnStep = meterNeedleAngle & 0x7FF;
        }
        if (turnStep < 0) {
            turnStep = ~turnStep + 1;
        }
        needleStep = turnStep >> 4;
        turnStep = needleStep + 0x2D;
    } else {
        turnStep = 0x2D;
    }
    if (buttonsHeld & 0x800) {
        target = (buttonsHeld * 2) & 0x200;
        if (buttonsHeld & 0x200) {
            target = 0xE00;
        }
    }
    if (target == -1) {
        if (buttonsHeld & 0x400) {
            target = 0x800;
            if (buttonsHeld & 0x100) {
                target = 0x600;
            }
            if (buttonsHeld & 0x200) {
                target = 0xA00;
            }
        }
        if (target == -1) {
            if (buttonsHeld & 0x100) {
                target = 0x400;
            }
            if ((target == -1) && (buttonsHeld & 0x200)) {
                target = 0xC00;
            }
        }
    }
    target = playerSavedHeading - target;
    if (target < 0) {
        target += 0x1000;
    }
    if (target < 0x30) {
        return target;
    }
    if (target >= 0x800) {
        playerSavedHeading += turnStep;
    } else {
        playerSavedHeading -= turnStep;
    }
    playerSavedHeading &= 0xFFF;
    return target;
}

