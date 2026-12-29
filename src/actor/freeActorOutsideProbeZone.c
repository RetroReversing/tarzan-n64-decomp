#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern u8 D_80086650[];
s32 func_8000AD60(void *);
void * func_8000B9E8(void *, s32);
s32 func_80168D00(void *, s32);

/* Frees the actor if its flag-0x200 component's position is outside the current probe zone. */ void freeActorOutsideProbeZone(void *actor) {
    void *component;

    component = func_8000B9E8(actor, 0x200);
    if ((component != 0) && (func_80168D00(D_80086650, *(s32 *)((s8 *)component + 0x18) + 0x20) == 0)) {
        func_8000AD60(actor);
    }
}

