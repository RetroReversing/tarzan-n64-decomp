#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *findComponentByTag(void *, s32);
void *playSfxAt(s32, void **, void *);
extern void *D_80245950;

/* Alerts nearby enemies: for each actor in the list whose owner is close to this actor's owner and not the same owner,
 * marks its alert component once and plays the alert sound at that owner. */
s32 alertNearbyEnemies(void *actor) {
    s32 dx;
    s32 dz;
    s8 *node;
    s8 *owner;
    s8 *otherOwner;
    s8 *alert;

    node = D_80245950;
    if (node != NULL) {
        do {
            otherOwner = *(s8 **)(node + 0x38);
            owner = *(s8 **)((s8 *)actor + 0x38);
            if (otherOwner != owner) {
                dx = *(s32 *)(owner + 0x14) - *(s32 *)(otherOwner + 0x14);
                dz = *(s32 *)(owner + 0x1C) - *(s32 *)(otherOwner + 0x1C);
                if ((u32)(((dx * dx) + (dz * dz)) - 1) <= 0xD070EU) {
                    alert = findComponentByTag(node, 0x10000000);
                    if ((alert != NULL) && (*(s32 *)(alert + 0xC) == 0)) {
                        *(s32 *)(alert + 0xC) = 1;
                        playSfxAt(0x173, NULL, *(s8 **)(node + 0x38) + 0x14);
                    }
                }
            }
            node = *(s8 **)(node + 0x20);
        } while (node != NULL);
    }
    return 0;
}
