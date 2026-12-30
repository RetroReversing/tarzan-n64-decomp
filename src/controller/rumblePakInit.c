#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 __osMotorAccess(void *, s32);
s32 osMotorInit(void *, void *, int);
extern char contMsgQueue[];
extern char pakSlotInfo[];
extern char rumblePakReady[];
extern char rumbleFlags[];

/* Starts the rumble pak on a controller port: if the motor initialises, it stops the motor
 * three times and clears the port's rumble flags, otherwise it marks the port as not ready. */
void rumblePakInit(s32 port) {
    s32 slotOffset;
    s32 i;

    slotOffset = (port & 0xFF) * 0x68;
    if (osMotorInit(contMsgQueue, pakSlotInfo + slotOffset, port & 0xFF) == 0) {
        i = 0;
        do {
            __osMotorAccess(pakSlotInfo + slotOffset, 0);
            i += 1;
        } while (i < 3);
        *(rumbleFlags + (port & 0xFF)) = *(rumbleFlags + (port & 0xFF)) & 0xFC;
        return;
    }
    *(rumblePakReady + (port & 0xFF)) = 0;
}
