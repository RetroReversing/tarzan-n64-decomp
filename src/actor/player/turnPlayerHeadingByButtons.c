#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern u16 meterNeedleAngle;
extern u16 playerMode;
extern u16 playerSavedHeading;

/* Turns the saved player heading with the left/right buttons. In meter mode 0x28
   the turn step follows the magnitude of the meter needle angle. */
void turnPlayerHeadingByButtons(void) {
    s32 turnStep;
    s32 needleAngle;

    if (playerMode == 0x28) {
        needleAngle = meterNeedleAngle;
        if (needleAngle & 0x800) {
            needleAngle |= -0x800;
        } else {
            needleAngle &= 0x7FF;
        }
        if (needleAngle < 0) {
            needleAngle = ~needleAngle + 1;
        }
        turnStep = (needleAngle >> 4) + 0x2D;
    } else {
        turnStep = 0x2D;
    }

    if (buttonsHeld & 0x200) {
        playerSavedHeading -= turnStep;
    }
    if (buttonsHeld & 0x100) {
        playerSavedHeading += turnStep;
    }
    playerSavedHeading &= 0xFFF;
}
