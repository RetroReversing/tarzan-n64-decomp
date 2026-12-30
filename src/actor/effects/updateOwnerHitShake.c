#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to updateActorHitShake (matched), with its names changed by decompdecomp */
/* identical to updateTimedEnemyActor (matched), with its names changed by decompdecomp */
s32 playSfxAt(s32, s32, void *);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 checkActorHitBoxes(void);
extern s16 D_80249508[];

/* Runs a hit shake on the actor's owner: starts it when the owner's flag is set, steps through the offset table, and frees the actor once it is out of bounds. */ /* Runs a hit shake on the actor's owner: starts it when the owner's flag is set, steps through the offset table, and frees the actor once it is out of bounds. */ void updateOwnerHitShake(void *actor) {
    u8 *owner;
    s32 shakeStep;
    s16 *shakeOffset;

    owner = *(u8 **)((u8 *)actor + 0x38);
    if (owner != NULL) {
        checkActorHitBoxes();
        if (*(u16 *)((u8 *)actor + 0x4A) == 0) {
            if (*(s32 *)(owner + 0x60) != 0) {
                playSfxAt(0x43, 0, owner + 0x14);
                *(s32 *)((u8 *)actor + 0x4C) = 9;
                *(u16 *)((u8 *)actor + 0x4A) = 1;
            }
        } else {
            shakeStep = *(s32 *)((u8 *)actor + 0x4C);
            shakeStep = shakeStep - 1;
            if (shakeStep < 0) {
                *(u16 *)((u8 *)actor + 0x4A) = 0;
            } else {
                shakeOffset = &D_80249508[shakeStep];
                *(s32 *)(owner + 0xA8) -= *shakeOffset;
                *(s32 *)(owner + 0xAC) += *shakeOffset;
                *(s32 *)(owner + 0xB0) -= *shakeOffset;
            }
            *(s32 *)((u8 *)actor + 0x4C) = shakeStep;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

