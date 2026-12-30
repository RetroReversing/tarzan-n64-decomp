#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern u16 rumbleFramesSaved[];
extern u16 rumbleFramesLeft[];
void rumbleReset(u8);

/* Copies each pad's remaining rumble frames into rumbleFramesSaved and resets that pad's rumble. */ void saveAndResetRumble(void) {
    u8 i;

    for (i = 0; i < 4; i++) {
        rumbleFramesSaved[i] = rumbleFramesLeft[i];
        rumbleReset(i);
    }
}

