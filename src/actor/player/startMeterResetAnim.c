#include "common_code_80232010.h"

void setPlayerAnimState(s32);
extern void *playerMeter;
extern u16 prevPlayerMode;

/* Starts player animation 0xB if the previous mode was 0x42, otherwise 0xA, then clears the meter's counter at +0x1C. */ void startMeterResetAnim(void) {
    if (prevPlayerMode == 0x42) {
        setPlayerAnimState(0xB);
    } else {
        setPlayerAnimState(0xA);
    }
    *(s32 *)((char *)playerMeter + 0x1C) = 0;
}
