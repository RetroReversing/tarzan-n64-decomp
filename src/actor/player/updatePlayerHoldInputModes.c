#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
void updateActorMotion(s32);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 playerTimerStart;
extern u16 playerStatusFlags;
extern s32 *playerAnchorNode;
extern s32 playerTimerLimit;
extern void (*updatePlayerAnimCue[])(void);
extern u16 playerMode;
extern u16 prevPlayerMode;

#define SET_MODE(m, f) { u16 prev = playerMode; playerMode = (m); prevPlayerMode = prev; (f)(); }

/* When the animation script reaches its idle point, picks a player mode from the held or pressed buttons: the B-side hold modes (0x1D/0x1A, 0x1B/0x1C) and the 0x200000 press mode. Timers are measured against the anchor's +0xC value. */
/* When the animation script reaches its idle point, picks a player mode from the held or pressed buttons: the B-side hold modes (0x1D/0x1A, 0x1B/0x1C) and the 0x200000 press mode. Timers are measured against the anchor's +0xC value. */ void updatePlayerHoldInputModes(void) {
    updateActorMotion(1);
    if ((advanceAnimScript() == 8) && !(playerStatusFlags & 0xF000)) {
        if (buttonsHeld & 0x800) {
            if ((playerAnchorNode[3] - playerTimerStart) < 0x50) {
                playerAnchorNode[3] = playerTimerStart;
                SET_MODE(0x1D, updatePlayerAnimCue[0xB]);
            } else {
                SET_MODE(0x1A, updatePlayerAnimCue[0x5]);
            }
        } else if (buttonsHeld & 0x400) {
            if ((playerAnchorNode[3] - playerTimerStart) < playerTimerLimit) {
                SET_MODE(0x1B, updatePlayerAnimCue[0x7]);
            } else if (buttonsPressed & 0x200000) {
                SET_MODE(0x1C, updatePlayerAnimCue[0x9]);
            }
        } else if (buttonsPressed & 0x200000) {
            SET_MODE(0x1C, updatePlayerAnimCue[0x9]);
        }
    }
}

