#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x6C];
} Unk;

void freeObjectSlotResources(Unk *);
extern Unk *cameraState;
extern s32 sObjectSlotCount;
extern u16 activeObjectSlotSel;
extern Unk *assetBlockBase;

/* Frees the resources of object slots from assetBlockBase up to stopSlot, or to the slot count, whichever comes first. */ void freeAllObjectSlots(void) {
    s32 remaining;
    Unk *slot;
    Unk *stopSlot;

    if (activeObjectSlotSel == 0x8000) {
        stopSlot = cameraState;
    } else {
        stopSlot = assetBlockBase + activeObjectSlotSel;
    }
    remaining = sObjectSlotCount;
    slot = assetBlockBase;
    while (--remaining != -1) {
        if (slot != stopSlot) {
            freeObjectSlotResources(slot);
            slot++;
        }
    }
}

