#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to enterTurretAttackMode (matched), with its names changed by decompdecomp */
extern void *findComponentByTag(void *, s32);
extern void freeActorWithLinkedFlag(s32);
extern void func_802428CC_code_80240008(void *);
extern s32 Rand_Range(s32);
extern void updateTurretAim(void);

/* Starts or stops the turret aim on an actor. If the actor's flag 0x8000 is set it frees the linked actor; otherwise it sets up the aim component with a random count and hands it to updateTurretAim. */ void startTurretAim(u8 *actor) {
    u8 *aimComp;

    *(s32 *)(actor + 0x28) |= 4;
    if (*(u16 *)(actor + 0x42) & 0x8000) {
        aimComp = findComponentByTag(actor, 0x10000000);
        if (aimComp != NULL) {
            if (*(s32 *)(aimComp + 0x28) != 0) {
                freeActorWithLinkedFlag(*(s32 *)(aimComp + 0x28));
            }
        }
    } else {
        func_802428CC_code_80240008(actor);
        aimComp = findComponentByTag(actor, 0x10000000);
        if (aimComp != NULL) {
            *(void **)(aimComp + 0xC) = updateTurretAim;
            *(s16 *)(aimComp + 0x10) = 0x28;
            *(s16 *)(aimComp + 0x12) = Rand_Range(3) + 1;
            *(s16 *)(aimComp + 0x14) = 0x28;
            *(s16 *)(aimComp + 0x16) = 0;
            *(s32 *)(actor + 0x50) = 0;
            *(u16 *)(actor + 0x4A) |= 9;
        }
    }
}

