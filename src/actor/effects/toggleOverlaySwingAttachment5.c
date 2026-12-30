#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* identical to startSwingAttachment (matched), with its names changed by decompdecomp */
/* identical to enterTurretAttackMode (matched), with its names changed by decompdecomp */
extern void *findComponentByTag(void *, s32);
extern void freeActorWithLinkedFlag(s32);
extern void initSpawnedItemActorCopy8(void *);
extern s32 Rand_Range(s32);
extern void updateSwingAttachmentOverlay5(void);

/* Starts or stops the swing attachment on an actor. If the actor's flag 0x8000 is set it frees the linked actor; otherwise it sets up the swing component with a random swing count and hands it to updateSwingAttachmentOverlay5. */ /* Starts or stops the swing attachment on an actor. If the actor's flag 0x8000 is set it frees the linked actor; otherwise it sets up the swing component with a random swing count and hands it to updateSwingAttachmentOverlay5. */ void toggleOverlaySwingAttachment5(u8 *actor) {
    u8 *swingComponent;

    *(s32 *)(actor + 0x28) |= 4;
    if (*(u16 *)(actor + 0x42) & 0x8000) {
        swingComponent = findComponentByTag(actor, 0x10000000);
        if (swingComponent != NULL) {
            if (*(s32 *)(swingComponent + 0x28) != 0) {
                freeActorWithLinkedFlag(*(s32 *)(swingComponent + 0x28));
            }
        }
    } else {
        initSpawnedItemActorCopy8(actor);
        swingComponent = findComponentByTag(actor, 0x10000000);
        if (swingComponent != NULL) {
            *(void **)(swingComponent + 0xC) = updateSwingAttachmentOverlay5;
            *(s16 *)(swingComponent + 0x10) = 0x28;
            *(s16 *)(swingComponent + 0x12) = Rand_Range(3) + 1;
            *(s16 *)(swingComponent + 0x14) = 0x28;
            *(s16 *)(swingComponent + 0x16) = 0;
            *(s32 *)(actor + 0x50) = 0;
            *(u16 *)(actor + 0x4A) |= 9;
        }
    }
}

