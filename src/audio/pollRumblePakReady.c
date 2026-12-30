#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 isRumbleSlotReady(void);
extern u8 rumblePakReadyState;

/* Steps a three-state machine that waits for the rumble pak to be ready; returns 1 once, on the frame it finishes, and then resets to the start state. */ s32 pollRumblePakReady(void) {
    s32 done = 0;
    s32 state = rumblePakReadyState;

    switch (state) {
    case 0:
        rumblePakReadyState = 1;
        break;
    case 1:
        if (isRumbleSlotReady() & 0xFF) {
            rumblePakReadyState = 2;
        }
        break;
    case 2:
        done = 1;
        rumblePakReadyState = 0;
        break;
    }
    return done;
}

