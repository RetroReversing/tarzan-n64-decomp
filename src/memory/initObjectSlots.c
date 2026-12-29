#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 initSlotHandles(s32);
extern s32 D_800A5A98;
extern s32 D_800DB5E8;
extern s32 assetBlockBase;

/* Sets up the object slot table: records its base and count, then initialises each 0x6C-byte slot in turn. */ void initObjectSlots(s32 slotBase, s32 slotCount) {
    s32 remaining;
    s32 slot;

    slot = slotBase;
    remaining = slotCount;
    D_800DB5E8 = remaining;
    remaining -= 1;
    assetBlockBase = slot;
    D_800A5A98 = 0;
    if (remaining != -1) {
        do {
            initSlotHandles(slot);
            remaining -= 1;
            slot += 0x6C;
        } while (remaining != -1);
    }
}

