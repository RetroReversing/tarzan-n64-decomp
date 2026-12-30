#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct { u16 f0; u8 pad[6]; } Slot_800F1AB2;
extern Slot_800F1AB2 rumbleSlots[];
extern s8 currentRumbleSlot;

/* Returns the rumble pak state of the current slot: 0 or 1 for the flagged states, 2 if bit 0x2000 is set, otherwise -1. */ s32 getRumbleSlotStatus(void) {
    u16 slotFlags;

    slotFlags = rumbleSlots[currentRumbleSlot].f0;
    if (slotFlags & 0x8000) {
        return 0;
    }
    if (slotFlags & 0x4000) {
        return 1;
    }
    return -((slotFlags & 0x2000) == 0) | 2;
}

