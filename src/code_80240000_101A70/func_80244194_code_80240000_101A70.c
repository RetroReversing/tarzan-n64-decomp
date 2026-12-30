#include "decompdecomp_sync_c760ace92d338bffdf99.h"
#line 1 "func.c"
/* identical to startSwingAttachment (matched), with its names changed by decompdecomp */
/* identical to enterTurretAttackMode (matched), with its names changed by decompdecomp */
extern void *findComponentByTag(void *, s32);
extern void freeActorWithLinkedFlag(s32);
extern void initSpawnedItemActorCopy8(void *);
extern s32 Rand_Range(s32);
extern void updateSwingAttachmentOverlay5(void);

/* Starts or stops the swing attachment on an actor. If the actor's flag 0x8000 is set it frees the linked actor; otherwise it sets up the swing component with a random swing count and hands it to updateSwingAttachmentOverlay5. */ void func_80244194_code_80240000_101A70(u8 *actor) {
    u8 *swingComp;

    *(s32 *)(actor + 0x28) |= 4;
    if (*(u16 *)(actor + 0x42) & 0x8000) {
        swingComp = findComponentByTag(actor, 0x10000000);
        if (swingComp != NULL) {
            if (*(s32 *)(swingComp + 0x28) != 0) {
                freeActorWithLinkedFlag(*(s32 *)(swingComp + 0x28));
            }
        }
    } else {
        initSpawnedItemActorCopy8(actor);
        swingComp = findComponentByTag(actor, 0x10000000);
        if (swingComp != NULL) {
            *(void **)(swingComp + 0xC) = updateSwingAttachmentOverlay5;
            *(s16 *)(swingComp + 0x10) = 0x28;
            *(s16 *)(swingComp + 0x12) = Rand_Range(3) + 1;
            *(s16 *)(swingComp + 0x14) = 0x28;
            *(s16 *)(swingComp + 0x16) = 0;
            *(s32 *)(actor + 0x50) = 0;
            *(u16 *)(actor + 0x4A) |= 9;
        }
    }
}

