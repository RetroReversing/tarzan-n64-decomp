#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 playerTimerStart;
extern u16 playerStatusFlags;
extern s32 *playerAnchorNode;
extern s32 playerTimerLimit;
extern void (*updatePlayerAnimCue[])(void);
extern u16 playerMode;
extern u16 prevPlayerMode;

#define SET_MODE(m, f) { u16 prev = playerMode; playerMode = (m); prevPlayerMode = prev; (f)(); return 1; }

/* Checks the player's button input and switches to a special mode when one matches: 0x800 enters mode 0x1D when the timer is under 0x50 and mode 0x1A otherwise, 0x400 enters 0x1B while the timer is under its limit, and a fresh press of 0x200000 enters 0x1C. Returns 1 if a mode was entered. */ /* Checks the player's button input and switches to a special mode when one matches: 0x800 enters mode 0x1D (if held long enough) or 0x1A, 0x400 enters 0x1B once the timer passes its limit, and a fresh press of 0x200000 enters 0x1C. Returns 1 if a mode was entered. */ s32 func_802329D8_code_80232018_BF808(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (buttonsHeld & 0x800) {
        if ((playerAnchorNode[3] - playerTimerStart) < 0x50) {
            playerAnchorNode[3] = playerTimerStart;
            SET_MODE(0x1D, updatePlayerAnimCue[0xB]);
        } else {
            SET_MODE(0x1A, updatePlayerAnimCue[0x5]);
        }
    }
    if (buttonsHeld & 0x400) {
        if ((playerAnchorNode[3] - playerTimerStart) < playerTimerLimit) {
            SET_MODE(0x1B, updatePlayerAnimCue[0x7]);
        }
    }
    if (buttonsPressed & 0x200000) {
        SET_MODE(0x1C, updatePlayerAnimCue[0x9]);
    }
    return 0;
}

