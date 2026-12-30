#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
s32 playSfxAt(s32, s32, void *);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 checkActorHitBoxes(void);
extern s16 D_80249900[];

/* Per-frame update for a timed enemy actor: when its owner's flag at 0x60 is set it plays a sound and starts a 9-step countdown; each step it nudges the owner by the next table value. Frees the actor when it leaves bounds. */ void updateTimedEnemyActor(void *actor) {
    u8 *owner;
    s32 step;
    s16 *delta;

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
            step = *(s32 *)((u8 *)actor + 0x4C);
            step = step - 1;
            if (step < 0) {
                *(u16 *)((u8 *)actor + 0x4A) = 0;
            } else {
                delta = &D_80249900[step];
                *(s32 *)(owner + 0xA8) -= *delta;
                *(s32 *)(owner + 0xAC) += *delta;
                *(s32 *)(owner + 0xB0) -= *delta;
            }
            *(s32 *)((u8 *)actor + 0x4C) = step;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

