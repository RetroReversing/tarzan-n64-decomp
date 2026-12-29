#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 isRumbleSlotReady(void);
extern u8 D_80060EBE;

/* Steps a three-state machine that waits for the rumble pak to be ready; returns 1 once, on the frame it finishes, and then resets to the start state. */ s32 pollRumblePakReady(void) {
    s32 done = 0;
    s32 state = D_80060EBE;

    switch (state) {
    case 0:
        D_80060EBE = 1;
        break;
    case 1:
        if (isRumbleSlotReady() & 0xFF) {
            D_80060EBE = 2;
        }
        break;
    case 2:
        done = 1;
        D_80060EBE = 0;
        break;
    }
    return done;
}

