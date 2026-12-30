#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
s32 freeActor(void *);
s32 isComponentOutsideBounds(void *);
s32 checkActorHitBoxes();
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(s32);
extern s32 contactActor;

/* Per-frame update for an actor that can touch the player. If it has a target (+0x38), checks its hit boxes and, when the target touches the player, records a hit of score 4 and makes it the contact actor. Frees the actor once it is outside the bounds. */
void updateTouchingActor(void *self) {
    s32 target;

    target = *((s32 *)(((char *)self) + 0x38));
    if (target != 0) {
        checkActorHitBoxes();
        if (isTouchingPlayer(target) != 0) {
            recordHitScore(self, 4);
            contactActor = target;
        }
    }
    if (isComponentOutsideBounds(self) != 0) {
        do {
            freeActor(self);
        } while (0);
    }
}

