#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to osEepromProbe in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEepromProbe in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEepromProbe in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 piAccessWait();
s32 piAccessRelease();
s32 __osEepStatus();

/* Reads the status of the EEPROM on a channel while holding PI access. Returns 1 or 2 for the EEPROM type, or 0 if none is found. */ s32 osEepromProbe(s32 channel) {
    u16 statusBits;
    s32 result;
    s32 status;
    u16 typeBits;

    result = channel;
    piAccessWait(result);
    status = __osEepStatus(result, &statusBits);
    typeBits = statusBits & 0xC000;
    if (status == 0) {
        switch (typeBits) {
        case 0x8000:
            result = 1;
            break;
        case 0xC000:
            result = 2;
            break;
        default:
            result = 0;
            break;
        }
    } else {
        result = 0;
    }
    piAccessRelease();
    return result;
}

