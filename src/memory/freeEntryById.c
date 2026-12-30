#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void freeObjectSlotResources(void *, u32);
void releaseResourceEntry(void *);
void releaseBankSlot(void *, s32);
extern s32 cameraState;
extern s32 objectSlotTable;
extern s32 resourceEntryTable;
extern s32 bankSlotIndexTable[];

/* Frees the resource behind an entry id: 0x1000 flags a resource entry, 0x2000 a bank slot, and anything else an object slot. Index 0 is never freed. */ void freeEntryById(s32 entryId) {
    u32 resourceIndex;
    u32 bankIndex;
    u32 objectIndex;
    u32 entryWord;

    entryWord = entryId;
    if (entryId & 0x1000) {
        resourceIndex = entryId & 0xFFF;
        if ((resourceIndex != 0) & (resourceIndex < 0x1018U)) {
            releaseResourceEntry((void *)((resourceIndex * 0x10) + (u32)&resourceEntryTable));
        }
    } else {
        if (entryId & 0x2000) {
            bankIndex = entryId & 0xFFF;
            if ((bankIndex != 0) & (bankIndex < 0x204CU)) {
                releaseBankSlot((void *)cameraState, bankSlotIndexTable[bankIndex]);
            }
        } else {
            objectIndex = entryWord & 0xFFFF;
            if ((objectIndex != 0) & (objectIndex < 0x82U)) {
                freeObjectSlotResources((void *)((objectIndex * 0x6C) + (u32)&objectSlotTable), objectIndex);
            }
        }
    }
}

