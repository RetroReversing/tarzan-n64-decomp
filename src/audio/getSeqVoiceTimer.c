#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_8008CE0C in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 sSeqVoiceTimers[];

/* Returns the timer for the sequence's voice index at +0x4B; index 0xFF uses the shared timer in slot 8. */ s32 getSeqVoiceTimer(u8 *seq) {
    s32 *timers = sSeqVoiceTimers;
    u8 voice = seq[0x4B];
    s32 *timer;

    if (voice != 0xFF) {
        timer = &timers[voice];
    } else {
        timer = &timers[8];
    }
    return *timer;
}

