#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct { u8 used; u8 name[17]; char code[5]; } PakEntry;

s32 decodePakName(u8 *arg0, u8 *arg1, s32 arg2);
s32 rumblePakUpdate(void);
void trimPakNameTrailing(u8 *str, s32 len);
s32 queuePakCommand(u8 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 sprintf(char *buf, const char *fmt, ...);
s32 stringCompare(char *a, char *b);

extern u8 pakIndexState;
extern s32 pakEntryIndex;
extern char pakSlotInfo[];
extern s8 pakSlot;
extern s8 pakProbeFailed;
extern s32 pakMaxNoteCount;
extern s32 pakUsedNoteCount;
extern s32 pakFreeBytes;
extern s8 pakFreeBlocks;
extern char pakNoteTable[];
extern u8 sPakNoteGameId[];
extern u8 sPakNoteCompanyCode[];
extern u8 D_80069A5E[];
extern PakEntry pakEntries[];
extern char uniqueCode[];
extern u8 needUniqueCode;
extern s32 pakResult;
extern u8 pakCommand;

/* Steps the controller-pak note index state machine: clears the note table, reads the
 * 16 note entries from the pak, then picks an unused code for a new note. Returns 1
 * once the index is loaded. */
s32 updatePakIndex(void) {
    u8 done = 0;
    s32 i;
    s32 found;

    switch (pakIndexState) {
    case 0:
        sprintf(uniqueCode, "    ");
        pakProbeFailed = 0;
        pakIndexState = 8;
        break;
    case 8:
        queuePakCommand(7, (s32)((pakSlot * 0x68) + pakSlotInfo), pakSlot, 0, 0, 0, 0, 0);
        pakIndexState = 1;
        break;
    case 1:
        if (pakCommand == 0) {
            if (pakResult == 2) {
                pakProbeFailed = 1;
                pakIndexState = 8;
            } else if (pakResult != 0) {
                pakIndexState = 7;
            } else {
                queuePakCommand(3, (s32)((pakSlot * 0x68) + pakSlotInfo), (s32)&pakMaxNoteCount, (s32)&pakUsedNoteCount, 0, 0, 0, 0);
                pakIndexState = 2;
            }
        }
        break;
    case 2:
        if (pakCommand == 0) {
            if (pakResult != 0) {
                pakIndexState = 7;
            } else {
                queuePakCommand(4, (s32)((pakSlot * 0x68) + pakSlotInfo), (s32)&pakFreeBytes, 0, 0, 0, 0, 0);
                pakIndexState = 3;
            }
        }
        break;
    case 3:
        if (pakCommand == 0) {
            if (pakResult == 0) {
                pakEntryIndex = 0;
                pakIndexState = 4;
            } else {
                pakIndexState = 7;
            }
        }
        break;
    case 4:
        queuePakCommand(5, (s32)((pakSlot * 0x68) + pakSlotInfo), pakEntryIndex, (s32)((pakEntryIndex << 5) + pakNoteTable), 0, 0, 0, 0);
        pakIndexState = 5;
        break;
    case 5:
        if (pakCommand == 0) {
            if (pakResult == 5) {
                pakEntries[pakEntryIndex].used = 0;
                for (i = 0; i < 16; i++) {
                    pakEntries[pakEntryIndex].name[i] = ' ';
                }
                pakEntries[pakEntryIndex].name[i] = '\0';
                for (i = 0; i < 4; i++) {
                    pakEntries[pakEntryIndex].code[i] = ' ';
                }
                pakEntries[pakEntryIndex].code[i] = '\0';
                pakResult = 0;
            } else if (pakResult == 0) {
                pakEntries[pakEntryIndex].used = 1;
                decodePakName(pakEntries[pakEntryIndex].name, &D_80069A5E[pakEntryIndex << 5], 16);
                decodePakName(pakEntries[pakEntryIndex].code, &D_80069A5E[(pakEntryIndex << 5) - 4], 4);
                trimPakNameTrailing(pakEntries[pakEntryIndex].name, 16);
            } else {
                pakIndexState = 7;
                break;
            }
            pakEntryIndex++;
            if (pakEntryIndex < 16) {
                pakIndexState = 4;
            } else {
                if (needUniqueCode != 0) {
                    uniqueCode[0] = 'A';
                    do {
                        for (i = 0; i < 16; i++) {
                            if (pakEntries[i].used != 0 &&
                                *(u32 *)(sPakNoteGameId + (i << 5)) == 0x4E544145 &&
                                *(u16 *)(sPakNoteCompanyCode + (i << 5)) == 0x3532 &&
                                stringCompare(pakEntries[i].code, uniqueCode) == 0) {
                                break;
                            }
                        }
                        found = (i < 16);
                        if (found) {
                            uniqueCode[0]++;
                        }
                    } while (found);
                }
                pakIndexState = 6;
            }
        }
        break;
    case 6:
        pakFreeBlocks = pakFreeBytes / 256;
        pakIndexState = 0;
        done = 1;
        break;
    case 7:
        if (rumblePakUpdate() & 0xFF) {
            if (pakResult == 0) {
                pakIndexState = 0;
                break;
            }
            pakIndexState = 6;
        }
        break;
    }

    return done;
}

