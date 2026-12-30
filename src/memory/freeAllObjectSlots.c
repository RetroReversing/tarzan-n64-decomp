#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x6C];
} Unk;

void freeObjectSlotResources(Unk *);
extern Unk *cameraState;
extern s32 D_800DB5E8;
extern u16 D_800DD232;
extern Unk *assetBlockBase;

/* Frees the resources of object slots from assetBlockBase up to stopSlot, or to the slot count, whichever comes first. */ void freeAllObjectSlots(void) {
    s32 remaining;
    Unk *slot;
    Unk *stopSlot;

    if (D_800DD232 == 0x8000) {
        stopSlot = cameraState;
    } else {
        stopSlot = assetBlockBase + D_800DD232;
    }
    remaining = D_800DB5E8;
    slot = assetBlockBase;
    while (--remaining != -1) {
        if (slot != stopSlot) {
            freeObjectSlotResources(slot);
            slot++;
        }
    }
}

