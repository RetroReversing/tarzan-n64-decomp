#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern void fillEmptySlotEntry(void *);
extern void loadTableEntryIfUnset(s32, s32, s32);
extern void queueIdleEntryLoad(void *);
extern s32 cameraState[];
extern u8 objectSlotTable[];
extern u8 resourceEntryTable[];
extern s32 bankSlotIndexTable[];

/* Picks a table from the flag bits of entryId (0x1000: resourceEntryTable, 0x2000: the camera table, else objectSlotTable) and calls that table's load-request helper for the in-range index. */ void deactivateEntryById(s32 entryId) {
    u32 index;
    u32 camIndex;
    u32 entryIndex;
    u32 rawId;

    rawId = entryId;
    if (entryId & 0x1000) {
        index = entryId & 0xFFF;
        if ((index != 0) & (index < 0x1018U)) {
            fillEmptySlotEntry(resourceEntryTable + index * 16);
        }
    } else {
        camIndex = entryId & 0xFFF;
        if (entryId & 0x2000) {
            if ((camIndex != 0) & (camIndex < 0x1018U)) {
                loadTableEntryIfUnset(cameraState[0], cameraState[1], bankSlotIndexTable[camIndex]);
            }
        } else {
            entryIndex = rawId & 0xFFFF;
            if ((entryIndex != 0) & (entryIndex < 0x82U)) {
                queueIdleEntryLoad(objectSlotTable + entryIndex * 0x6C);
            }
        }
    }
}

