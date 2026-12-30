#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 screenFadeState;
extern s32 bonusMenuState;
extern s32 sceneFadeTimer;

/* Starts the result-screen fade-out: sets screenFadeState, loads sceneFadeTimer with 0x82 frames, and clears bonusMenuState. Called from showHighScoreResult. */ void beginResultFade(void) {
    screenFadeState = 1;
    sceneFadeTimer = 0x82;
    bonusMenuState = 0;
}

