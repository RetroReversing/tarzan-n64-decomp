#include "decompdecomp_sync_ec47390c61979808d2f8.h"
#line 1 "func.c"
void queueIdleLoadAndDrain(void *, u32);
void pumpFileLoadQueues(void *);
void flushObjectFileLoads(s32, s32, s32);
extern s32 cameraState[2];
extern s32 objectSlotTable;
extern s32 resourceEntryTable;
extern s32 bankSlotIndexTable;

/* Loads the object slot encoded in slotCode. Flag 0x1000 picks an entry from the 16-byte table at resourceEntryTable, flag 0x2000
 * an entry from the camera-driven table at bankSlotIndexTable, and neither picks an entry from the 0x6C-byte table at objectSlotTable.
 * Index 0 is always skipped. */
void loadObjectSlot(s32 slotCode) {
    u32 slotIndex;
    u32 slotId;

    if (slotCode & 0x1000) {
        slotIndex = slotCode & 0xFFF;
        if ((slotIndex != 0) & (slotIndex < 0x1018U)) {
            pumpFileLoadQueues((void *)((slotIndex * 0x10) + (u32)&resourceEntryTable));
        }
    } else {
        slotId = slotCode & 0xFFF;
        if (slotCode & 0x2000) {
            if ((slotId != 0) & (slotId < 0x204CU)) {
                flushObjectFileLoads(cameraState[0], cameraState[1], *(s32 *)((u32)&bankSlotIndexTable + (slotId * 4)));
            }
        } else if ((slotId != 0) & (slotId < 0x82U)) {
            queueIdleLoadAndDrain((void *)((slotId * 0x6C) + (u32)&objectSlotTable), slotId);
        }
    }
}
