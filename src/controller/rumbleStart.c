#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 __osMotorAccess();
extern char pakSlotInfo[];
extern char rumbleFlags[];

/* Starts the rumble pak motor on a controller slot and sets flag bits 0x3 for it if the motor access succeeds. */ /* Starts the rump-pak motor on a controller slot and marks it as rumbling (flag bits 0x3) if the motor access succeeds. */ void rumbleStart(s32 controllerSlot) {
    s32 slot;

    slot = controllerSlot & 0xFF;
    if (__osMotorAccess((slot * 0x68) + pakSlotInfo, 1) == 0) {
        *(rumbleFlags + slot) = *(rumbleFlags + slot) | 3;
    }
}

