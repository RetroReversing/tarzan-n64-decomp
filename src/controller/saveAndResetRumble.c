#include "common_main.h"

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
