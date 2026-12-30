#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 queuePakCommand();
extern u8 rumblePakStateBytes;
extern char pakSlotInfo[];
extern s8 firstPakErrorSlot;
extern s8 pakSlot;
extern s8 pakProbeFailed;
extern s8 rumblePakFound;
extern s32 pakResult;
extern u8 pakCommand;
extern u8 pakDetectAndObjTbl[];
extern u8 rumblePakReady[];

/* Rumble Pak probe step, one call per frame: clears the current slot's state, queues the pak probe and maps the result onto the probe state machine. Returns 1 when the probe is finished. */ s32 rumblePakProbeStep(void) {
    s32 ret = 0;

    switch (rumblePakStateBytes) {
        case 0:
            pakProbeFailed = 0;
            pakDetectAndObjTbl[pakSlot] = 0;
            rumblePakReady[pakSlot] = 0;
            rumblePakFound = 0;
            queuePakCommand(0xC, &pakSlotInfo[pakSlot * 0x68], pakSlot, 0, 0, 0, 0, 0);
            rumblePakStateBytes = 1;
            break;
        case 1:
            if (pakCommand == 0) {
                if (pakResult != 0) {
                    queuePakCommand(7, &pakSlotInfo[pakSlot * 0x68], pakSlot, 0, 0, 0, 0, 0);
                    rumblePakStateBytes = 2;
                } else {
                    rumblePakReady[pakSlot] = 1;
                    rumblePakFound = 1;
                    rumblePakStateBytes = 3;
                }
            }
            break;
        case 2:
            if (pakCommand == 0) {
if (pakResult == 0) {
    pakDetectAndObjTbl[pakSlot] = 1;
} else switch (pakResult) {
    case 2:
        pakDetectAndObjTbl[pakSlot] = 1;
        pakProbeFailed = 1;
        rumblePakStateBytes = 0;
        break;
    case 0xA:
        pakDetectAndObjTbl[pakSlot] = 1;
        if (firstPakErrorSlot < 0) {
            firstPakErrorSlot = pakSlot;
        }
        rumblePakStateBytes = 3;
        break;
}
                rumblePakStateBytes = 3;
            }
            break;
        case 3:
            rumblePakStateBytes = 0;
            ret = 1;
            break;
    }
    return ret;
}

