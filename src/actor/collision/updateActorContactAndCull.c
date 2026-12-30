#include "common_code_80240000_F2B90.h"

s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 checkActorHitBoxes();
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(s32);
extern s32 contactActor;
/* If the actor has a contact target that touches the player, records a hit and sets contactActor; frees the actor once it is out of bounds. */ void updateActorContactAndCull(void *actor)
{
  s32 contactTarget;
  contactTarget = *((s32 *) (((char *) actor) + 0x38));
  if (contactTarget != 0)
  {
    checkActorHitBoxes();
    if (isTouchingPlayer(contactTarget) != 0)
    {
      recordHitScore(actor, 4);
      contactActor = contactTarget;
    }
  }
  if (isActorOutOfBounds(actor) != 0)
  {
 do { freeActor(actor); } while (0);
  }
}
