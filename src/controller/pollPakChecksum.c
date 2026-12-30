#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern unsigned char pakChecksumStep;
s32 computeSaveChecksum();
s32 queuePakCommand();
extern char pakSlotInfo[];
extern s8 pakSlot;
extern s32 pakSaveSize;
extern u16 *pakSaveData;
extern s32 pakFileIndex;
extern s32 pakResult;
extern u8 pakCommand;

/* Steps a controller pak save checksum verify: queues the read, compares the stored checksum against the save data, and returns 1 when finished. */ s32 pollPakChecksum(void) {
    s32 done = 0;
    s32 step = pakChecksumStep;

    switch (step) {
        case 0:
            queuePakCommand(9, (pakSlot * 0x68) + pakSlotInfo, pakFileIndex, 0, 0, pakSaveSize, pakSaveData, 0);
            pakChecksumStep = 1;
            break;
        case 1:
            if (pakCommand == 0) {
                if (pakResult == 0) {
                    if ((computeSaveChecksum((s8 *) pakSaveData + 2, pakSaveSize - 2) & 0xFFFF) != *pakSaveData) {
                        pakResult = -1;
                    }
                }
                pakChecksumStep = 2;
            }
            break;
        case 2:
            pakChecksumStep = 0;
            done = 1;
            break;
    }
    return done;
}

