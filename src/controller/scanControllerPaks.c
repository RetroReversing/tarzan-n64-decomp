#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    u16 type;
    u8 status;
    u8 err;
} ContStatus;

extern unsigned char pakScanState;
s32 rumblePakProbeStep(void);
s32 queuePakCommand();
extern s32 D_80069778;
extern ContStatus contStatusData[];
extern s8 firstPakErrorSlot;
extern s8 pakSlot;
extern s8 D_800699FF;
extern s8 D_80069A00;
extern s8 pakProbeFailed;
extern s8 rumblePakFound;
extern u8 pakCommand;
extern u8 D_80089280[];
extern u8 pakDetected[];
extern u8 rumblePakReady[];

/* Steps through the four pak slots one state at a time; returns 1 when the scan is complete. */ s32 scanControllerPaks(void) {
    s32 scanDone = 0;

    switch (pakScanState) {
        case 0:
            D_80069A00 = 0;
            queuePakCommand(0xD, 0, 0, 0, 0, 0, 0, 0);
            pakScanState = 1;
            break;
        case 1:
            if (pakCommand == 0) {
                D_800699FF = -1;
                pakSlot = 0;
                D_80069778 = -1;
                firstPakErrorSlot = -1;
                pakScanState = 2;
            }
            break;
        case 2:
            D_80089280[pakSlot] = pakDetected[pakSlot] = rumblePakReady[pakSlot] = 0;
            if (contStatusData[pakSlot].err == 0
                && (contStatusData[pakSlot].type & 5) == 5
                && !(contStatusData[pakSlot].status & 4)) {
                D_80089280[pakSlot] = 1;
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
                    if (D_80069778 < 0) {
                        D_80069778 = pakSlot;
                        if (pakProbeFailed != 0) {
                            D_80069A00 = 1;
                        }
                    }
                } else {
                    if (D_800699FF < 0) {
                        D_800699FF = pakSlot;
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
                pakSlot = D_80069778;
            }
            break;
    }
    return scanDone;
}

