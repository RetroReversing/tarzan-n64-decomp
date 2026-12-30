#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern unsigned char pakMenuMode;
extern unsigned char pakMenuState;
extern unsigned char pakMenuTimer;
void resetRumbleCursor(void);
void resetRumbleEntryCount(void);
s32 printLogLine();
s32 isRumbleSlotReady(void);
s32 pollRumblePakReady(void);
s8 getRumbleSlotPakState(void);
s8 getRumbleSlotStatus(void);
void rumblePakDrawList(void);
s32 rumblePakProbeStep(void);
s32 stepRumblePakInit(void);
s32 rumblePakUpdate(void);
s32 updatePakIndex(void);
s32 isPakEntryValid(s32);
s32 pollPakChecksum(void);
s32 scanControllerPaks(void);
void queuePakCommand();
s32 updatePakSaveState(void);
u8 allocPakEntry();
s32 takePakFileIndex();
void debugPrintf();
extern s32 pakRepairFailedMsgLine1;
extern s32 pakErrorMsgLine2;
extern s32 pakStatusMsgTable;
extern char sDebugUnknownCaseFmt[];
extern char pakSlotInfo[];
extern s8 rumblePakDoneFlag;
extern s8 firstPakErrorSlot;
extern s8 pakSlot;
extern s8 pakFirstProbeFailed;
extern s32 pakSaveSize;
extern s32 pakMaxNoteCount;
extern s32 pakUsedNoteCount;
extern s32 pakFreeBytes;
extern u8 pakFreeBlocks;
extern u8 pakNoteTable[];
extern u8 sPakNoteGameId[];
extern u8 sPakNoteCompanyCode[];
extern u8 D_80069A5E[];
typedef struct { u8 used; u8 pad[0x16]; } PakEntry;
extern PakEntry pakEntries[];
extern s32 pakFileIndex;
extern s8 rumblePakFound;
extern s32 pakTimeout;
extern s32 pakResult;
extern u8 pakCommand;
extern s8 pakSaveDoneFlag;
typedef struct { u16 f0; u8 pad[6]; } Slot_800F1AB2;
extern Slot_800F1AB2 rumbleSlots[];
extern s8 currentRumbleSlot;

/* Controller pak menu state machine: advances pakMenuState once per frame for the given menu mode and returns the status code to show. */ s32 pakMenuUpdate(s32 arg0) {
    s32 ret = 0;
    s32 i;
    s32 count;
    u16 buttons;

    if (pakMenuMode != arg0) {
        pakMenuState = 0;
        pakMenuMode = arg0;
    }

    switch (pakMenuState) {
    case 0x0:
        pakSaveDoneFlag = 0;
        if (pakFileIndex < 0) {
            pakFileIndex = 0;
        }
        ret = 1;
        if (pakSlot >= 0) {
            pakMenuState = 0x22;
        } else {
            pakMenuState = ret;
        }
        break;
    case 0x1:
        if (scanControllerPaks() & 0xFF) {
            if (firstPakErrorSlot > 0) {
                pakSlot = firstPakErrorSlot;
                pakMenuState = 8;
                ret = 0x5B;
            } else if (pakSlot >= 0) {
                if (pakFirstProbeFailed != 0) {
                    pakMenuTimer = 0x78;
                    pakMenuState = 0x53;
                } else {
                    ret = 1;
                    pakMenuState = 2;
                }
            } else {
                pakMenuState = 0xB;
                ret = 0x5A;
            }
        }
        break;
    case 0x2:
        if (!(updatePakIndex() & 0xFF)) {
            ret = 1;
        } else if (pakResult == 0) {
            if (pakMenuMode == 1 && (pakUsedNoteCount >= pakMaxNoteCount || pakFreeBytes < pakSaveSize)) {
                count = 0;
                for (i = 0; i < 0x10; i++) {
                    if (isPakEntryValid(i) != 0) {
                        count++;
                    }
                }
                if (count == 0) {
                    pakMenuState = 0x59;
                    break;
                }
            }
            pakMenuState = 3;
        } else {
            pakMenuState = 6;
        }
        break;
    case 0x3: {
        s8 ok;
        rumblePakDrawList();
        if (pakMenuMode == 0) {
            ret = (-(isPakEntryValid(pakFileIndex) == 0) & 3) | 2;
            pakMenuState = 0x14;
        } else if (pakMenuMode == 2) {
            ret = pakEntries[pakFileIndex].used ? 0xD : 4;
            pakMenuState = 0x4F;
        } else {
            ret = 4;
            if (pakEntries[pakFileIndex].used != 0) {
                ok = (*(u32 *)(pakNoteTable + (pakFileIndex << 5)) + pakFreeBytes) < 0x200U;
            } else {
                ok = pakFreeBlocks < 2U;
            }
            if (ok == 0) {
                ret = 0xA;
            }
            pakMenuState = 0x3C;
        }
        break;
    }
    case 0x4:
        if (pollRumblePakReady() & 0xFF) {
            pakMenuState = 5;
        }
        break;
    case 0x5:
        ret = 0x64;
        pakMenuState = 0;
        break;
    case 0x6: {
        s32 res = rumblePakUpdate() & 0xFF;
        if (res == 0) {
            break;
        } else if (res == 0x5A) {
            pakMenuState = 0xB;
            ret = 0x5A;
        } else if (res == 0x5B) {
            ret = 0x5B;
        } else if (res == 0x5D) {
            ret = 0x5D;
        } else if (res == 0x5E) {
            ret = 0x5E;
        } else if (res == 0x5F) {
            pakFileIndex = 0;
            ret = 0x5F;
        } else if (res == 0x61) {
            ret = 0x61;
        } else if (res == 0x63) {
            ret = 0x63;
        } else if (res == 0x32) {
            pakFileIndex = 0;
            pakMenuState = 0;
        } else {
            pakMenuState = 5;
        }
        break;
    }
    case 0x7:
        if (pakTimeout-- == 0) {
            pakMenuState = 6;
        }
        break;
    case 0x8: {
        s8 st;
        ret = 0x5B;
        st = getRumbleSlotStatus();
        if (st >= 0) {
            if (st == 2) {
                pakMenuState = 0;
            } else if (st == 1) {
                pakMenuState = 4;
            } else {
                queuePakCommand(8, (pakSlot * 0x68) + pakSlotInfo, 0, 0, 0, 0, 0, 0);
                pakMenuState = 9;
            }
        }
        break;
    }
    case 0x9:
        if (pakCommand == 0) {
            if (pakResult != 0) {
                printLogLine(1, pakRepairFailedMsgLine1);
                printLogLine(1, pakErrorMsgLine2);
            } else {
                printLogLine(1, pakStatusMsgTable);
            }
            pakMenuState = 4;
        }
        break;
    case 0xA:
        if (pollRumblePakReady() & 0xFF) {
            pakMenuState = 0;
        }
        break;
    case 0xB:
        ret = 0x5A;
        if (isRumbleSlotReady() & 0xFF) {
            pakMenuState = 5;
        }
        break;
    case 0x14:
        ret = 4;
        if (pakEntries[pakFileIndex].used != 0) {
            ret = (-(isPakEntryValid(pakFileIndex) == 0) & 3) | 2;
        }
        buttons = rumbleSlots[currentRumbleSlot].f0;
        if (buttons & 0x4000) {
            resetRumbleCursor();
            pakMenuState = 5;
        } else if (buttons & 0x800) {
            takePakFileIndex(0);
            pakMenuState = 3;
        } else if (buttons & 0x400) {
            allocPakEntry(0);
            pakMenuState = 3;
        } else if ((buttons & 0x8000) && pakEntries[pakFileIndex].used != 0 && isPakEntryValid(pakFileIndex) != 0) {
            resetRumbleCursor();
            pakMenuState = 0x15;
        }
        break;
    case 0x15:
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 0) {
                pakMenuState = 0x19;
            } else {
                if (pakResult == 2) {
                    rumblePakDoneFlag = 1;
                }
                pakMenuState = 0x23;
            }
        }
        break;
    case 0x19:
        if (pollPakChecksum() & 0xFF) {
            if (pakResult == 0) {
                ret = 0x65;
                pakSaveDoneFlag = 1;
                pakMenuState = 0;
            } else if (pakResult == -1) {
                pakMenuTimer = 0x78;
                pakMenuState = 0x24;
            } else {
                pakMenuState = 6;
            }
        }
        break;
    case 0x22:
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 0) {
                ret = 1;
                pakMenuState = 2;
            } else if (pakResult == 0xA) {
                pakMenuState = 6;
            } else {
                pakMenuState = 0x23;
            }
        }
        break;
    case 0x23:
        if (rumblePakProbeStep() & 0xFF) {
            if (rumblePakFound != 0) {
                pakMenuState = 0x21;
            } else {
                if (rumblePakDoneFlag != 0) {
                    pakResult = 2;
                }
                pakMenuState = 6;
            }
        }
        break;
    case 0x21:
        ret = 0x5A;
        if (isRumbleSlotReady() & 0xFF) {
            pakMenuState = 5;
        }
        break;
    case 0x24:
        ret = 0x61;
        if (--pakMenuTimer == 0) {
            pakMenuState = 0;
        }
        break;
    case 0x3C: {
        s8 ok;
        ret = 4;
        if (pakEntries[pakFileIndex].used != 0) {
            ok = (*(u32 *)(pakNoteTable + (pakFileIndex << 5)) + pakFreeBytes) < 0x200U;
        } else {
            ok = pakFreeBlocks < 2U;
        }
        if (ok == 0) {
            ret = 0xA;
        }
        buttons = rumbleSlots[currentRumbleSlot].f0;
        if (buttons & 0x4000) {
            resetRumbleCursor();
            pakMenuState = 5;
        } else if (buttons & 0x800) {
            takePakFileIndex(1);
            pakMenuState = 3;
        } else if (buttons & 0x400) {
            allocPakEntry(1);
            pakMenuState = 3;
        } else if ((buttons & 0x8000) && (ret != 4)) {
            if (pakEntries[pakFileIndex].used != 0) {
                if (isPakEntryValid(pakFileIndex) != 0) {
                    resetRumbleCursor();
                    pakMenuState = 0x3D;
                } else {
                    resetRumbleCursor();
                    pakMenuState = 0x43;
                }
            } else {
                resetRumbleCursor();
                pakMenuState = 0x46;
            }
        }
        break;
    }
    case 0x3D: {
        s8 st;
        ret = 0xB;
        st = getRumbleSlotPakState();
        if (st >= 0) {
            if (st == 0) {
                pakMenuState = 0x46;
            } else {
                pakMenuState = 3;
            }
        }
        break;
    }
    case 0x40:
        if (updatePakSaveState() & 0xFF) {
            if (pakResult == 0) {
                ret = 0x66;
                pakSaveDoneFlag = 1;
                pakMenuState = 0;
            } else {
                pakMenuState = 6;
            }
        }
        break;
    case 0x43: {
        s8 st;
        ret = 0xB;
        st = getRumbleSlotPakState();
        if (st >= 0) {
            if (st == 1) {
                pakMenuState = 3;
            } else {
                pakMenuState = 0x48;
            }
        }
        break;
    }
    case 0x44:
        if (pakCommand == 0) {
            if (pakResult != 0) {
                if (pakResult == 2) {
                    pakMenuTimer = 0x78;
                    pakMenuState = 0x53;
                } else {
                    pakMenuState = 6;
                }
            } else {
                pakEntries[pakFileIndex].used = 0;
                pakMenuState = 0x46;
            }
        }
        break;
    case 0x46:
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 0) {
                pakMenuState = 0x40;
            } else {
                if (pakResult == 2) {
                    rumblePakDoneFlag = 1;
                }
                pakMenuState = 0x23;
            }
        }
        break;
    case 0x48:
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 0) {
                queuePakCommand(6, (pakSlot * 0x68) + pakSlotInfo, *(u16 *)(sPakNoteCompanyCode + (pakFileIndex << 5)), *(u32 *)(sPakNoteGameId + (pakFileIndex << 5)), D_80069A5E + (pakFileIndex << 5), D_80069A5E + (pakFileIndex << 5) - 4, 0, 0);
                pakMenuState = 0x44;
            } else {
                if (pakResult == 2) {
                    rumblePakDoneFlag = 1;
                }
                pakMenuState = 0x23;
            }
        }
        break;
    case 0x4A:
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 0) {
                pakMenuState = 2;
            } else if (pakResult == 0xA) {
                pakMenuState = 6;
            } else {
                pakMenuState = 0x23;
            }
        }
        break;
    case 0x49:
        ret = 0x5A;
        if (isRumbleSlotReady() & 0xFF) {
            pakMenuState = 5;
        }
        break;
    case 0x4D:
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 0) {
                pakMenuState = 0x3F;
            } else {
                if (pakResult == 2) {
                    rumblePakDoneFlag = 1;
                }
                if (pakResult == 0xA) {
                    pakMenuState = 6;
                } else {
                    pakMenuState = 0x23;
                }
            }
        }
        break;
    case 0x4F:
        ret = pakEntries[pakFileIndex].used ? 0xD : 4;
        if (rumbleSlots[currentRumbleSlot].f0 & 0x4000) {
            resetRumbleCursor();
            pakMenuState = 5;
        } else if (rumbleSlots[currentRumbleSlot].f0 & 0x800) {
            takePakFileIndex(2);
            pakMenuState = 3;
        } else if (rumbleSlots[currentRumbleSlot].f0 & 0x400) {
            allocPakEntry(2);
            pakMenuState = 3;
        } else if ((rumbleSlots[currentRumbleSlot].f0 & 0x8000) && pakEntries[pakFileIndex].used != 0) {
            resetRumbleCursor();
            pakMenuState = 0x50;
        }
        break;
    case 0x50: {
        s8 st;
        ret = 0x14;
        resetRumbleEntryCount();
        st = getRumbleSlotPakState();
        if (st >= 0) {
            if (st == 1) {
                pakMenuState = 3;
            } else {
                pakMenuState = 0x51;
            }
        }
        break;
    }
    case 0x51:
        ret = 0x15;
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 0) {
                queuePakCommand(6, (pakSlot * 0x68) + pakSlotInfo, *(u16 *)(sPakNoteCompanyCode + (pakFileIndex << 5)), *(u32 *)(sPakNoteGameId + (pakFileIndex << 5)), D_80069A5E + (pakFileIndex << 5), D_80069A5E + (pakFileIndex << 5) - 4, 0, 0);
                pakMenuState = 0x52;
            } else {
                if (pakResult == 2) {
                    rumblePakDoneFlag = 1;
                }
                pakMenuState = 0x23;
            }
        }
        break;
    case 0x52:
        ret = 0x15;
        if (pakCommand == 0) {
            if (pakResult != 0) {
                if (pakResult == 2) {
                    pakMenuTimer = 0x5A;
                    pakMenuState = 0x53;
                } else {
                    pakMenuState = 0x24;
                }
            } else {
                pakMenuTimer = 0x5A;
                pakMenuState = 0x54;
            }
        }
        break;
    case 0x53:
        ret = 0x5F;
        if (--pakMenuTimer == 0) {
            pakFileIndex = 0;
            pakMenuState = 0;
        }
        break;
    case 0x54:
        ret = 0x60;
        if (--pakMenuTimer == 0) {
            pakMenuState = 0;
        }
        break;
    case 0x59: {
        s8 st;
        ret = 0x62;
        st = getRumbleSlotPakState();
        if (st >= 0) {
            if (st == 1) {
                pakMenuState = 5;
            } else {
                ret = 0x6E;
                pakMenuState = 0;
            }
        }
        break;
    }
    default:
        debugPrintf(sDebugUnknownCaseFmt, pakMenuState);
        break;
    }

    return ret;
}

