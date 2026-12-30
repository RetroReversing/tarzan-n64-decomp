#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern u8 rumblePakPhase;
extern u8 D_80069771;
s32 resetRumbleEntryCount(void);
s32 printLogLine(s32, s32);
s32 isRumbleSlotReady(void);
s32 pollRumblePakReady(void);
s8 getRumbleSlotStatus(void);
s32 rumblePakProbeStep(void);
s32 stepRumblePakInit(void);
s32 queuePakCommand(s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 pakStatusMsgTable;
extern s32 pakNeedValidPakMsg;
extern s32 rumblePakMsgLine2;
extern s32 pakContinueWithoutSavingMsg;
extern s32 pakUiMsgTable;
extern char pakSlotInfo[];
extern s8 rumblePakDoneFlag;
extern s8 pakSlot;
extern s8 rumblePakFound;
extern s32 pakResult;
extern u8 pakCommand;

/* Runs one step of the rumble pak state machine and returns the progress code shown to the player. */ s32 updateRumblePakState(void) {
    u8 progress = 0;
    s32 slotStatus;

    switch (rumblePakPhase) {
    case 0:
        switch (pakResult) {
        case 1:
            pakResult = -1;
            rumblePakPhase = 0x33;
            break;
        case 2:
            D_80069771 = 50;
            rumblePakPhase = 0x32;
            break;
        case 11:
            rumblePakPhase = 0x28;
            break;
        case 7:
        case 8:
            rumblePakPhase = 0xA;
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            printLogLine(1, pakUiMsgTable);
            printLogLine(1, pakNeedValidPakMsg);
            printLogLine(1, rumblePakMsgLine2);
            printLogLine(1, pakContinueWithoutSavingMsg);
            pakResult = -1;
            rumblePakPhase = 9;
            break;
        case 10:
            rumblePakPhase = 3;
            break;
        default:
            rumblePakPhase = 2;
            break;
        }
        break;
    case 2:
        progress = 100;
        resetRumbleEntryCount();
        rumblePakPhase = 0;
        break;
    case 3:
        if (rumblePakProbeStep() & 0xFF) {
            if (rumblePakFound != 0) {
                rumblePakPhase = 2;
            } else {
                progress = 10;
                rumblePakPhase = 4;
            }
        }
        break;
    case 4:
        progress = 10;
        slotStatus = (s8)getRumbleSlotStatus();
        if (slotStatus >= 0) {
            if (slotStatus == 2) {
                rumblePakPhase = 0x24;
            } else if (slotStatus == 0) {
                rumblePakPhase = 0x25;
            } else {
                rumblePakPhase = 0x22;
            }
        }
        break;
    case 5:
        if (pakCommand == 0) {
            if (pakResult != 0) {
                pakResult = 0;
                rumblePakPhase = 4;
            } else {
                printLogLine(1, pakStatusMsgTable);
                pakResult = 0;
                rumblePakPhase = 1;
            }
        }
        break;
    case 8:
        pakResult = 0;
        rumblePakPhase = 4;
        break;
    case 9:
        if (isRumbleSlotReady() & 0xFF) {
            rumblePakPhase = 2;
        }
        break;
    case 6:
        if (rumblePakProbeStep() & 0xFF) {
            if (pakResult != 0) {
                rumblePakPhase = 0;
            } else {
                rumblePakPhase = 2;
            }
        }
        break;
    case 0x22:
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 10) {
                queuePakCommand(8, (s32)((pakSlot * 0x68) + pakSlotInfo), 0, 0, 0, 0, 0, 0);
                rumblePakPhase = 0x2F;
            } else {
                if (pakResult == 2 || pakResult == 0) {
                    rumblePakDoneFlag = 1;
                }
                rumblePakPhase = 0x23;
            }
        }
        break;
    case 0x23:
        if (rumblePakProbeStep() & 0xFF) {
            if (rumblePakFound == 0) {
                if (rumblePakDoneFlag != 0) {
                    pakResult = 2;
                }
                rumblePakPhase = 0;
            } else {
                rumblePakPhase = 2;
            }
        }
        break;
    case 0x24:
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 10) {
                rumblePakPhase = 3;
            } else {
                if (pakResult == 2 || pakResult == 0) {
                    rumblePakDoneFlag = 1;
                }
                rumblePakPhase = 0x23;
            }
        }
        break;
    case 0x25:
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 10) {
                rumblePakPhase = 2;
            } else {
                if (pakResult == 2) {
                    rumblePakDoneFlag = 1;
                }
                rumblePakPhase = 0x23;
            }
        }
        break;
    case 0x28:
        progress = 2;
        rumblePakPhase = 0x29;
        break;
    case 0x29:
        progress = 2;
        slotStatus = (s8)getRumbleSlotStatus();
        if (slotStatus >= 0) {
            if (slotStatus == 2) {
                D_80069771 = 20;
                rumblePakPhase = 0x2D;
            } else if (slotStatus == 0) {
                rumblePakPhase = 0x2B;
            } else {
                rumblePakPhase = 0x2C;
            }
        }
        break;
    case 0x2A:
        if (pakCommand == 0) {
            if (pakResult != 0) {
                D_80069771 = 120;
                rumblePakPhase = 0x30;
            } else {
                rumblePakPhase = 1;
            }
        }
        break;
    case 0x2B:
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 11) {
                rumblePakPhase = 2;
            } else {
                if (pakResult == 2) {
                    rumblePakDoneFlag = 1;
                }
                rumblePakPhase = 0x23;
            }
        }
        break;
    case 0x2C:
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 11) {
                queuePakCommand(8, (s32)((pakSlot * 0x68) + pakSlotInfo), 0, 0, 0, 0, 0, 0);
                rumblePakPhase = 0x2F;
            } else {
                if (pakResult == 2 || pakResult == 0) {
                    rumblePakDoneFlag = 1;
                }
                rumblePakPhase = 0x23;
            }
        }
        break;
    case 0x2D:
        progress = 9;
        if (--D_80069771 < 6) {
            progress = 0;
            if (stepRumblePakInit() & 0xFF) {
                if (pakResult == 11) {
                    rumblePakPhase = 0x28;
                } else {
                    if (pakResult == 2 || pakResult == 0) {
                        rumblePakDoneFlag = 1;
                    }
                    rumblePakPhase = 0x23;
                }
            }
        }
        break;
    case 0x2F:
        if (pakCommand == 0) {
            if (pakResult != 0) {
                D_80069771 = 100;
                rumblePakPhase = 0x30;
            } else {
                D_80069771 = 100;
                rumblePakPhase = 0x31;
            }
        }
        break;
    case 0x30:
        progress = 3;
        if (--D_80069771 == 0) {
            pakResult = 0;
            rumblePakPhase = 0x29;
        }
        break;
    case 0x31:
        progress = 5;
        if (--D_80069771 == 0) {
            pakResult = 0;
            rumblePakPhase = 2;
        }
        break;
    case 0x32:
        progress = 6;
        if (--D_80069771 == 0) {
            pakResult = 0;
            rumblePakPhase = 2;
        }
        break;
    case 0x33:
        progress = 1;
    case 1:
        if (pollRumblePakReady() & 0xFF) {
            rumblePakPhase = 2;
        }
        break;
    case 0xA:
        rumblePakPhase = 2;
        break;
    }

    return progress;
}

