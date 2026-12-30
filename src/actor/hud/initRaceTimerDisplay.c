#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern s32 timeBonusTier;
extern u16 D_80173762[];

s32 initRaceTimerHud(s32, s32, s32);
s32 setRaceTimerDigits(u16, s32);

/* Sets up the race timer HUD at screen position (0x110, 0xC0), then shows the start time for the current time-bonus tier. */ void initRaceTimerDisplay(void) {
    initRaceTimerHud(0x110, 0xC0, 0);
    setRaceTimerDigits(D_80173762[timeBonusTier], 0x81D0);
}

