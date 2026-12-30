#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u16 type;
    u8 status;
    u8 err;
} ContStatus;

extern unsigned char pakScanState;
s32 rumblePakProbeStep(void);
s32 queuePakCommand();
extern s32 firstNonRumblePakSlot;
extern ContStatus contStatusData[];
extern s8 firstPakErrorSlot;
extern s8 pakSlot;
extern s8 firstRumblePakSlot;
extern s8 pakFirstProbeFailed;
extern s8 pakProbeFailed;
extern s8 rumblePakFound;
extern u8 pakCommand;
extern u8 sPakSlotPresent[];
extern u8 pakDetectAndObjTbl[];
extern u8 rumblePakReady[];

/* Steps through the four pak slots one state at a time; returns 1 when the scan is complete. */ s32 scanControllerPaks(void) {
    s32 scanDone = 0;

    switch (pakScanState) {
        case 0:
            pakFirstProbeFailed = 0;
            queuePakCommand(0xD, 0, 0, 0, 0, 0, 0, 0);
            pakScanState = 1;
            break;
        case 1:
            if (pakCommand == 0) {
                firstRumblePakSlot = -1;
                pakSlot = 0;
                firstNonRumblePakSlot = -1;
                firstPakErrorSlot = -1;
                pakScanState = 2;
            }
            break;
        case 2:
            sPakSlotPresent[pakSlot] = pakDetectAndObjTbl[pakSlot] = rumblePakReady[pakSlot] = 0;
            if (contStatusData[pakSlot].err == 0
                && (contStatusData[pakSlot].type & 5) == 5
                && !(contStatusData[pakSlot].status & 4)) {
                sPakSlotPresent[pakSlot] = 1;
                if (contStatusData[pakSlot].status & 1) {
                    pakScanState = 3;
                } else {
                    pakScanState = 4;
                }
            } else {
                pakScanState = 4;
            }
            break;
        case 3:
            if (rumblePakProbeStep() & 0xFF) {
                if (rumblePakFound == 0) {
                    if (firstNonRumblePakSlot < 0) {
                        firstNonRumblePakSlot = pakSlot;
                        if (pakProbeFailed != 0) {
                            pakFirstProbeFailed = 1;
                        }
                    }
                } else {
                    if (firstRumblePakSlot < 0) {
                        firstRumblePakSlot = pakSlot;
                    }
                }
                pakScanState = 4;
            }
            break;
        case 4:
            pakSlot += 1;
            if (pakSlot < 4) {
                pakScanState = 2;
            } else {
                scanDone = 1;
                pakScanState = 0;
                pakSlot = firstNonRumblePakSlot;
            }
            break;
    }
    return scanDone;
}

