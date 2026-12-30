#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 updateMirroredComponent();
s32 moveActorTowardTarget();

/* Advances the owner's mirrored component one frame, then steps the actor one move toward its target. */ void updateMirroredAndMoveActor(s32 owner, s32 actor) {
    updateMirroredComponent(owner, 0);
    moveActorTowardTarget(actor);
}

