#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
/* identical to updateHitActor (matched), with its names changed by decompdecomp */
/* identical to updateActorContactAndCull (matched), with its names changed by decompdecomp */
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 checkActorHitBoxes();
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(s32);
extern s32 contactActor;
/* If the actor has a hit target, checks its hit boxes and, when the target touches the player, records a 4-point hit and makes it the contact actor. Frees the actor once it is out of bounds. */ void updateActorHitContact(void *arg0)
{
  s32 hitTarget;
  hitTarget = *((s32 *) (((char *) arg0) + 0x38));
  if (hitTarget != 0)
  {
    checkActorHitBoxes();
    if (isTouchingPlayer(hitTarget) != 0)
    {
      recordHitScore(arg0, 4);
      contactActor = hitTarget;
    }
  }
  if (isActorOutOfBounds(arg0) != 0)
  {
 do { freeActor(arg0); } while (0);
  }
}

