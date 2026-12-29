#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
s32 getAnchorDeltaSquared(void *);
u32 randomU32Next(void);
void *playSfxAt(s32, void *, void *);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);

/* Plays one of two sound effects at the actor's sound emitter when the actor is close enough and its timer at +0x48 is idle, then arms that timer; clears the timer when far away, and frees the actor once it is out of bounds. */ void updateProximitySfxActor(void *actor) {
    u8 *sfxOwner;

    if ((*(u16 *)((u8 *)actor + 0x48) == 0) && (getAnchorDeltaSquared(actor) < 0x2710)) {
        sfxOwner = *(u8 **)((u8 *)actor + 0x38);
        if (randomU32Next() > 0x8000U) {
            playSfxAt(0x115, sfxOwner + 0x104, sfxOwner + 0x14);
        } else {
            playSfxAt(0x116, sfxOwner + 0x104, sfxOwner + 0x14);
        }
        *(u16 *)((u8 *)actor + 0x48) = 0x37;
    }
    if (getAnchorDeltaSquared(actor) >= 0x2711) {
        *(u16 *)((u8 *)actor + 0x48) = 0;
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

