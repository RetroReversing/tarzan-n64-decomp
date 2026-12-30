#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in updateTouchingActor in TARZAN (matched), with its names changed by decompdecomp */
/* identical to updateActorContactAndCull (matched), with its names changed by decompdecomp */
s32 func_8000AD60(void *);
s32 func_8000E880(void *);
s32 func_80163F64();
s32 func_8016DB90(void *, s32);
s32 func_80172110(s32);
extern s32 D_8019222C;
/* If the actor has a hit target, checks its hit boxes and, when the target touches the player, records a 3-point hit and makes it the contact actor. Frees the actor once it is out of bounds. */ void updateActorHitContactAlt(void *actor)
{
  s32 hitTarget;
  hitTarget = *((s32 *) (((char *) actor) + 0x38));
  if (hitTarget != 0)
  {
    func_80163F64();
    if (func_80172110(hitTarget) != 0)
    {
      func_8016DB90(actor, 3);
      D_8019222C = hitTarget;
    }
  }
  if (func_8000E880(actor) != 0)
  {
 do { func_8000AD60(actor); } while (0);
  }
}

