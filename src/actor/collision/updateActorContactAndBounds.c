#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to updateHitActor (matched), with its names changed by decompdecomp */
/* identical to updateActorContactAndCull (matched), with its names changed by decompdecomp */
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 checkActorHitBoxes();
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(s32);
extern s32 contactActor;
/* Per-frame actor update: if the actor has a contact target that touches the player, records a hit score of 4 and sets contactActor; frees the actor once it is out of bounds. */ void updateActorContactAndBounds(void *arg0)
{
  s32 contactTarget;
  contactTarget = *((s32 *) (((char *) arg0) + 0x38));
  if (contactTarget != 0)
  {
    checkActorHitBoxes();
    if (isTouchingPlayer(contactTarget) != 0)
    {
      recordHitScore(arg0, 4);
      contactActor = contactTarget;
    }
  }
  if (isActorOutOfBounds(arg0) != 0)
  {
 do { freeActor(arg0); } while (0);
  }
}

