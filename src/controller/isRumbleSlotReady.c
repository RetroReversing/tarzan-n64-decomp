#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern u8 D_800A6BF0;
extern u16 rumbleSlots;
/* Returns 1 when the rumble subsystem is enabled and rumble slot bit 0x1000 is set, else 0. */ s32 isRumbleSlotReady(void) {
    if (D_800A6BF0 && (rumbleSlots & 0x1000)) {
        return 1;
    }
    return 0;
}

