#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 checkActorSphereHit();
extern s32 playerNode;

/* Returns whether the actor's collision spheres overlap the player node's, using layer mask 0x200. */ s32 isActorTouchingPlayer(s32 actor) {
    return checkActorSphereHit(actor, 0x400, playerNode, 0x200) != 0;
}

