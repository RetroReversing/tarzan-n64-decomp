#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern u16 rumbleFramesLeft[];
extern u16 rumbleFramesSaved[];
extern u8 rumblePakReady[];

/* For each of the four controller ports with a ready rumble pak, restores the remaining rumble frames from the saved count. */ void restoreRumbleFrames(void) {
    s32 port;
    u8 portIdx;

    port = 0;
    do {
        portIdx = (u8)port;
        if (rumblePakReady[portIdx] != 0) {
            rumbleFramesLeft[portIdx] = rumbleFramesSaved[portIdx];
        }
        port += 1;
    } while ((u8)port < 4);
}

