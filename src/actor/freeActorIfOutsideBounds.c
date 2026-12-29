#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 freeActor();
s32 findComponentByTag();
s32 isComponentOutsideBounds();

/* Frees the actor once its component is outside the play bounds. */ void freeActorIfOutsideBounds(s32 actor) {
    findComponentByTag(actor, 0x200);
    if (isComponentOutsideBounds(actor) != 0) {
        freeActor(actor);
    }
}

