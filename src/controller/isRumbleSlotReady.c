#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern u8 sPakSlotPresentCopy;
extern u16 rumbleSlots;
/* Returns 1 when the rumble subsystem is enabled and rumble slot bit 0x1000 is set, else 0. */ s32 isRumbleSlotReady(void) {
    if (sPakSlotPresentCopy && (rumbleSlots & 0x1000)) {
        return 1;
    }
    return 0;
}

