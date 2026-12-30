#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008DA88 in NBA SHOWTIME (matched), with its names changed by decompdecomp */
/* identical to func_80213A7C in HYDRO THUNDER (matched), with its names changed by decompdecomp */
s32 __osMotorAccess(void *, s32);
extern char rumbleFlags[];
extern char pakSlotInfo[];

/* Stops rumble on a controller slot: sets the three pak motor states to off and clears the slot's active bit. */ void rumbleStop(s32 slot) {
    s32 i;
    s32 slotOffset;
    char *slotInfo;

    i = 0;
    slotOffset = (slot & 0xFF) * 0x68;
    do {
        slotInfo = pakSlotInfo + slotOffset;
        __osMotorAccess(slotInfo, 0);
        i += 1;
    } while (i < 3);
    rumbleFlags[slot & 0xFF] = rumbleFlags[slot & 0xFF] & 0xFE;
}
