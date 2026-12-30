#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
s32 playSfxAt(s32, s32, s32);
s32 advanceAnimScript(void);
extern u16 dialogInputFlags;
extern u16 playerMode;
extern s32 playerNode;
extern u16 *playerAnchorNode;
extern u16 prevPlayerMode;
extern s32 (*playerModeCallbacks)(void);
extern s16 timedSequenceStarted;
extern u16 passedCheckpoints;

/* Runs a timed player sequence: after the start animation, advances a frame timer, plays cue sounds at fixed frames, and at the end clears the player mode and sets the finish flags. */ void updatePlayerTimedSequence(void) {
    u16 prevMode;
    u16 timerValue;

    if (timedSequenceStarted == 0) {
        if (advanceAnimScript() != 0) {
            timedSequenceStarted = 1;
            *playerAnchorNode = 0x79A;
        }
    } else {
        timerValue = *playerAnchorNode + 1;
        *playerAnchorNode = timerValue;
        if ((timerValue & 0xFFFF) == 0x79D) {
            playSfxAt(0x1A9, playerNode + 0x104, playerNode + 0x14);
        }
        if (*playerAnchorNode == 0x7D0) {
            playSfxAt(0x189, playerNode + 0x104, playerNode + 0x14);
        }
        if ((u16) *playerAnchorNode >= 0x808U) {
            prevMode = playerMode;
            playerMode = 0;
            prevPlayerMode = prevMode;
            playerModeCallbacks();
            if (passedCheckpoints & 4) {
                u16 *flagsPtr = &dialogInputFlags;
                *flagsPtr |= 0x8001;
            }
        }
    }
}

