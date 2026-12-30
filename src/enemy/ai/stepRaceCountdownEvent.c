#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findComponentByTag();
s32 setPlayerEventStep();
s32 resetTrackAndStepActor();
extern s32 raceCountdown;
extern s32 raceHudObj;
extern s16 playerEventLocked;

/* Race event step: looks up the actor's 0x10000001 component (result unused), counts raceCountdown down by one, moves the player to event step 8, calls a HUD helper with raceHudObj and 0x12, and locks player events. */ /* Race event step: looks up the actor's 0x10000001 component (result unused), counts raceCountdown down by one, moves the player to event step 8, shows HUD object 0x12 and locks player events. */ void stepRaceCountdownEvent(s32 actor) {
    findComponentByTag(actor, 0x10000001);
    raceCountdown -= 1;
    setPlayerEventStep(8);
    resetTrackAndStepActor(raceHudObj, 0x12);
    playerEventLocked = 1;
}

