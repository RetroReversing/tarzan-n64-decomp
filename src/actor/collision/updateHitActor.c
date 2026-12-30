#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
/* identical to updateActorContactAndCull (matched), with its names changed by decompdecomp */
s32 freeActor(void *);
s32 isComponentOutsideBounds(void *);
s32 checkActorHitBoxes();
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(s32);
extern s32 contactActor;
/* If the actor has a target, tests the target against the player and records a hit of 4 and sets contactActor on contact; frees the actor when its component is outside the bounds box. */ void updateHitActor(void *actor)
{
  s32 target;
  target = *((s32 *) (((char *) actor) + 0x38));
  if (target != 0)
  {
    checkActorHitBoxes();
    if (isTouchingPlayer(target) != 0)
    {
      recordHitScore(actor, 4);
      contactActor = target;
    }
  }
  if (isComponentOutsideBounds(actor) != 0)
  {
 do { freeActor(actor); } while (0);
  }
}

