#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to updateHitActor (matched), with its names changed by decompdecomp */
/* identical to updateActorContactAndCull (matched), with its names changed by decompdecomp */
s32 freeActor(void *);
s32 isComponentOutsideBounds(void *);
s32 checkActorHitBoxes();
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(s32);
extern s32 contactActor;
/* Per-frame update for a touch-hit actor: if it has a target, tests the target against the player and, on contact, records a hit of 4 and sets contactActor; frees the actor once its component is outside the bounds. */ /* If the actor has a target, tests the target against the player and records a hit of 4 and sets contactActor on contact; frees the actor when its component is outside the bounds box. */ void updateTouchHitActor(void *actor)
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

