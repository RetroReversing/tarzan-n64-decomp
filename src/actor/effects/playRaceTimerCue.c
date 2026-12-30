#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u32 bcdRaceTimer;
extern s32 raceTimerCueDone;
extern s32 racePhase;
extern void func_80001530(s32 arg0, s32 arg1, s32 arg2);

/* Plays the race timer cue once: phase 2 and phase 3 each have their own sound, and the done flag stops it repeating. */
void playRaceTimerCue(void) {
    if ((bcdRaceTimer >> 8) == 0x18 && raceTimerCueDone == 0) {
        if (racePhase == 2) {
            func_80001530(0x82BF, 0, 0);
            raceTimerCueDone = 1;
        }
        if (racePhase == 3) {
            func_80001530(0x82C0, 0, 0);
            raceTimerCueDone = 1;
        }
    }
}
