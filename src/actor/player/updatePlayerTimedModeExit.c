#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s32 timer;
} PlayerAnchor;

typedef struct {
    u8 pad0[0xC];
    void (*onEnd)(void);
} AnimCue;

s32 advanceAnimScript(void);
void updateActorMotion(s32);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern s32 playerTimerStart;
extern PlayerAnchor *playerAnchorNode;
extern s32 playerTimerLimit;
extern AnimCue updatePlayerAnimCue;
extern u16 playerMode;
extern u16 prevPlayerMode;

/* Clears the toggle latch, steps the motion, and when the anim script finishes (8) advances the anchor timer. Switches to mode 0x19 and runs the end cue when the timer passes its limit or the 0x400 button is not held. */ void updatePlayerTimedModeExit(void) {
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    updateActorMotion(1);
    if (advanceAnimScript() == 8) {
        playerAnchorNode->timer += 0xA0;
        if (playerAnchorNode->timer - playerTimerStart > playerTimerLimit) {
            playerAnchorNode->timer = playerTimerStart + playerTimerLimit;
            prevPlayerMode = playerMode;
            playerMode = 0x19;
            updatePlayerAnimCue.onEnd();
        } else if (!(buttonsHeld & 0x400)) {
            prevPlayerMode = playerMode;
            playerMode = 0x19;
            updatePlayerAnimCue.onEnd();
        }
    }
}

