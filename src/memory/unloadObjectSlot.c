#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void freeObjectSlotResources(void *, u32);
void releaseResourceEntry(void *);
void releaseBankSlot(void *, s32);
extern s32 cameraState;
extern s32 objectSlotTable;
extern s32 resourceEntryTable;
extern s32 bankSlotIndexTable;

/* Frees the resource a slot handle names: bit 0x1000 selects a resource entry, 0x2000 a bank slot, and otherwise an object slot. */ void unloadObjectSlot(s32 handle) {
    u32 resourceIndex;
    u32 slotIndex;

    if (handle & 0x1000) {
        resourceIndex = handle & 0xFFF;
        if ((resourceIndex != 0) & (resourceIndex < 0x1018U)) {
            releaseResourceEntry((void *)((resourceIndex * 0x10) + (u32)&resourceEntryTable));
        }
    } else {
        slotIndex = handle & 0xFFF;
        if (handle & 0x2000) {
            if ((slotIndex != 0) & (slotIndex < 0x204CU)) {
                releaseBankSlot((void *)cameraState, *(s32 *)((u32)&bankSlotIndexTable + (slotIndex * 4)));
            }
        } else if ((slotIndex != 0) & (slotIndex < 0x82U)) {
            freeObjectSlotResources((void *)((slotIndex * 0x6C) + (u32)&objectSlotTable), slotIndex);
        }
    }
}

