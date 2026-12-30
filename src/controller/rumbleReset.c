#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern u16 rumbleFramesLeft[];
extern u16 rumbleElapsed[];
extern u8 rumblePakReady[];

/* Clears the rumble frame and elapsed counters for a controller port (0-3), if its Rumble Pak is ready. */
void rumbleReset(s32 port) {
    u32 idx;

    idx = port & 0xFF;
    if (idx < 4U) {
        if (rumblePakReady[idx] != 0) {
            rumbleFramesLeft[idx] = 0;
            rumbleElapsed[idx] = 0;
        }
    }
}
