#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
s32 findMatchingSegmentPair(s32, s32, s32, s32);
void setPlayerEventStep(s16);
extern s32 playerNode;
extern s16 playerEventStarted;
extern void *raceHudObj;
extern s16 playerEventLocked;
extern s16 playerEventStep;

/* Starts player event 7 once. Does nothing while the event step is 7 to 10 or the event is locked; otherwise, if the HUD's segment pair matches, sets the step to 7 and marks the event as started. */
void tryStartPlayerEvent(void) {
    s32 step = playerEventStep;

    if (step < 0xB) {
        if (!(step < 7)) {
            return;
        }
    }
    if (playerEventLocked == 0 && findMatchingSegmentPair(playerNode, 0x400, *(s32 *) ((u8 *) raceHudObj + 0x38), 0x200) != 0) {
        setPlayerEventStep(7);
        playerEventStarted = 1;
    }
}

