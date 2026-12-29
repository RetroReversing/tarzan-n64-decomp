#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern unsigned char pakSaveState;
extern s8 D_800A5518;
extern char pakSlotInfo[];
extern s8 pakSlot;
extern s16 pakTitleBuf;
extern s16 pakIdBuf;
extern s32 pakSaveSize;
extern u16 *pakSaveData;
extern char saveTitle[];
extern u8 pakEntries[];
extern s32 pakFileIndex;
extern char uniqueCode[];
extern s32 pakResult;
extern u8 pakCommand;

void encodePakName();
s32 pollPakChecksum();
s32 queuePakCommand();
u16 computeSaveChecksum();

/* Writes the save to a controller pak, one step per call. Rewrites an existing file (states 0, 5-7),
 * or creates the file first (states 2-4). Returns 1 once the write has finished. Any failure goes to state 8. */
s32 updatePakSaveState(void) {
    s32 ret = 0;

    switch (pakSaveState) {
        case 0:
            encodePakName(&pakTitleBuf, saveTitle, 0x10);
            encodePakName(&pakIdBuf, uniqueCode, 4);
            *pakSaveData = computeSaveChecksum((s8 *) pakSaveData + 2, pakSaveSize - 2);
            if (pakEntries[pakFileIndex * 0x17] != 0) {
                queuePakCommand(9, (pakSlot * 0x68) + pakSlotInfo, pakFileIndex, 1, 0, pakSaveSize, pakSaveData, 0);
                pakSaveState = 5;
            } else {
                pakSaveState = 2;
            }
            break;
        case 2:
            queuePakCommand(0xA, (pakSlot * 0x68) + pakSlotInfo, 0x3532, 0x4E544145, &pakTitleBuf, &pakIdBuf, pakSaveSize, &pakFileIndex);
            pakSaveState = 3;
            break;
        case 3:
            if (pakCommand == 0) {
                if (pakResult != 0) {
                    pakSaveState = 8;
                } else {
                    queuePakCommand(9, (pakSlot * 0x68) + pakSlotInfo, pakFileIndex, 1, 0, pakSaveSize, pakSaveData, 0);
                    pakSaveState = 4;
                }
            }
            break;
        case 4:
            if (pakCommand == 0) {
                if (pakResult != 0) {
                    pakSaveState = 8;
                } else {
                    queuePakCommand(0xB, (pakSlot * 0x68) + pakSlotInfo, 0x3532, 0x4E544145, &pakTitleBuf, &pakIdBuf, &pakFileIndex, 0);
                    pakSaveState = 5;
                }
            }
            break;
        case 5:
            if (pakCommand == 0) {
                if (pakResult != 0) {
                    pakSaveState = 8;
                } else {
                    pakSaveState = 6;
                }
            }
            break;
        case 6:
            if (pollPakChecksum() & 0xFF) {
                if (pakResult != 0) {
                    pakSaveState = 8;
                } else {
                    D_800A5518 = 1;
                    pakSaveState = 7;
                }
            }
            break;
        case 7:
            pakSaveState = 0;
            ret = 1;
            break;
        case 8:
            pakSaveState = 7;
            break;
    }
    return ret;
}

