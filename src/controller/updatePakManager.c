#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern u8 pakManagerState;
s32 isRumbleSlotReady();
s8 getRumbleSlotPakState();
s32 updateRumblePakState();
s32 updatePakIndex();
s32 isPakEntryValid();
s32 pollPakChecksum();
s32 scanControllerPaks();
s32 queuePakCommand();
extern u8 pakFirstScanDone;
extern u8 pakWaitNextState;
extern s32 pakManagerWaitTimer;
extern s32 pakScratchIndex;
extern char pakSlotInfo[];
extern s8 pakSlot;
extern s32 pakSaveSize;
extern s32 pakMaxNoteCount;
extern s32 pakUsedNoteCount;
extern s32 pakFreeBytes;
extern u8 startButtonHeld;
extern s8 rumblePakRetryFlag;
extern s8 rumblePakFound;
extern s8 contInitStatus;
extern s32 pakTimeout;
extern s32 pakResult;
extern u8 pakCommand;
extern char sPakSlotPresent[];
extern s8 pakSaveDoneFlag;
extern u8 sPakSlotPresentCopy;

/* Pak manager state machine, run each frame: copies the pak header, then walks the
 * pak through its checks (index, format, reads) and returns a status code for the
 * pak menu (0 = idle, 100 = done). */
s32 updatePakManager(void) {
    s32 i;
    s32 count;
    s32 ret;
    s32 temp_v1;
    s8 temp_v0_2;

    ret = 0;
    switch (pakManagerState) {
    case 0:
        if (contInitStatus != 0) {
            pakManagerState = 100;
        } else {
            pakManagerState = 1;
        }
        break;
    case 1:
        if (scanControllerPaks() & 0xFF) {
            for (pakScratchIndex = 0; pakScratchIndex < 4; pakScratchIndex++) {
                (&sPakSlotPresentCopy)[pakScratchIndex] = sPakSlotPresent[pakScratchIndex];
            }
            if (sPakSlotPresentCopy == 0) {
                pakManagerState = 2;
            } else if (pakSaveSize == 0) {
                pakManagerState = 3;
            } else if (pakSlot >= 0) {
                pakManagerState = 14;
            } else if (pakFirstScanDone != 0) {
                pakTimeout = 0x1C20;
                pakManagerState = 3;
            } else {
                ret = 1;
                pakTimeout = 0x1C20;
                pakFirstScanDone = ret;
                pakManagerState = 4;
                pakWaitNextState = 0;
            }
        }
        break;
    case 2:
        ret = 7;
        break;
    case 3:
        pakManagerState = 15;
        break;
    case 15:
        pakManagerState = 16;
        break;
    case 16:
        rumblePakRetryFlag = 1;
        pakManagerState = 0;
        ret = 100;
        break;
    case 4:
        ret = 1;
        if ((isRumbleSlotReady() & 0xFF) || (pakTimeout <= 0)) {
            pakManagerState = pakWaitNextState;
        }
        break;
    case 5:
        if (startButtonHeld != 0) {
            pakManagerState = 6;
        } else {
            pakManagerState = 8;
        }
        break;
    case 6:
        startButtonHeld = 0;
        pakManagerState = 0;
        ret = 50;
        break;
    case 7:
        if (rumblePakFound != 0) {
            pakManagerState = 3;
        } else if (pakResult != 0) {
            pakManagerState = 3;
        } else {
            pakManagerState = 8;
        }
        break;
    case 8:
        if (updatePakIndex() & 0xFF) {
            if (pakResult != 0) {
                pakManagerState = 3;
            } else {
                pakManagerState = 9;
            }
        }
        break;
    case 9:
        count = 0;
        if ((pakUsedNoteCount >= pakMaxNoteCount) || (pakFreeBytes < pakSaveSize)) {
            for (i = 0; i < 16; i++) {
                count += isPakEntryValid(i) != 0;
            }
            if (count == 0) {
                pakManagerWaitTimer = 200;
                pakManagerState = 20;
            } else {
                pakManagerState = 3;
            }
        } else {
            pakManagerState = 3;
        }
        break;
    case 20:
        ret = 4;
        temp_v0_2 = getRumbleSlotPakState();
        pakScratchIndex = temp_v0_2;
        if (temp_v0_2 >= 0) {
            if (temp_v0_2 == 1) {
                pakManagerState = 3;
            } else {
                pakManagerState = 0;
                ret = 60;
            }
        }
        break;
    case 21:
        pakManagerState = 3;
        break;
    case 14:
        queuePakCommand(7, (pakSlot * 0x68) + pakSlotInfo, pakSlot, 0, 0, 0, 0, 0);
        pakManagerState = 11;
        break;
    case 11:
        if (pakCommand == 0) {
            if (pakResult != 0) {
                pakManagerState = 12;
            } else {
                pakManagerState = 5;
            }
        }
        break;
    case 12:
        temp_v1 = updateRumblePakState() & 0xFF;
        if (temp_v1 != 0) {
            if (temp_v1 == 1) {
                ret = 1;
            } else if (temp_v1 == 2) {
                ret = 2;
            } else if (temp_v1 == 3) {
                ret = 3;
            } else if (temp_v1 == 4) {
                ret = 4;
            } else if (temp_v1 == 5) {
                ret = 5;
            } else if (temp_v1 == 6) {
                ret = 6;
            } else if (temp_v1 == 9) {
                ret = 9;
            } else if (temp_v1 == 10) {
                ret = 10;
            } else if (pakResult != 0) {
                pakManagerState = 3;
            } else {
                pakManagerState = 1;
            }
        }
        break;
    case 13:
        if (pollPakChecksum() & 0xFF) {
            if (pakResult == 0) {
                pakSaveDoneFlag = 1;
            }
            pakManagerState = 9;
        }
        break;
    case 100:
        break;
    }
    pakTimeout--;
    return ret;
}

