#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* adapted from similar verified C in updateLinkedObjectMotion in TARZAN (matched), with its names changed by decompdecomp */
s32 angleDelta(s32, s32);
void updateMovingObject(s32, s32, void *);
/* Advances an actor's motion body: applies velocity to its position, then eases its heading and angle toward targets derived from its steering input, mirrored when facing the other way. */ /* Advances an actor's motion body: applies velocity to its position, then eases its yaw and pitch toward the targets, mirrored when facing the other way. */ void steerActorMotion(char *actor, s32 steerInput)
{
  s32 turnInput;
  char *body;
  s32 targetHeading;
  s32 targetAngle;
  s32 tmp;
  s32 delta;
  turnInput = steerInput;
  body = *((char **) (actor + 0x38));
  if (body != NULL)
  {
    if ((*((u8 *) (body + 0x75))) != 0)
    {
      turnInput = (~turnInput) + 1;
    }
    updateMovingObject(turnInput, 0, body);
    *((s32 *) (body + 0x14)) = (*((s32 *) (body + 0x14))) + (*((s32 *) (body + 0x54)));
    *((s32 *) (body + 0x1C)) = (*((s32 *) (body + 0x1C))) + (*((s32 *) (body + 0x5C)));
    targetHeading = (*((u16 *) (body + 0x132))) & 0xFFF;
    if ((*((u8 *) (body + 0x75))) != 0)
    {
      tmp = (*((u16 *) (body + 0x130))) - 0x400;
    }
    else
    {
      targetHeading ^= 0x800;
      tmp = 0x400 - (*((u16 *) (body + 0x130)));
    }
    targetAngle = tmp & 0xFFF;
    if ((*((s16 *) (body + 0xA2))) != targetHeading)
    {
      delta = angleDelta(*((s16 *) (body + 0xA2)), targetHeading) >> 2;
      tmp = (!(delta < 0)) ? (delta) : (-delta);
      if (tmp < 2)
      {
        *((s16 *) (body + 0xA2)) = targetHeading;
      }
      else
      {
        *((s16 *) (body + 0xA2)) = (*((u16 *) (body + 0xA2))) + delta;
      }
      *((u16 *) (body + 0xA2)) = (*((u16 *) (body + 0xA2))) & 0xFFF;
    }
    if ((*((s16 *) (body + 0xA0))) != targetAngle)
    {
      delta = angleDelta(*((s16 *) (body + 0xA0)), targetAngle) >> 2;
      tmp = (!(delta < 0)) ? (delta) : (-delta);
      if (tmp < 2)
      {
        *((s16 *) (body + 0xA0)) = targetAngle;
        if (1)
        {
        }
      }
      else
      {
        *((s16 *) (body - (-0xA0))) = (*((u16 *) (body + 0xA0))) + delta;
      }
      *((u16 *) (body + 0xA0)) = (*((u16 *) (body + 0xA0))) & 0xFFF;
    }
  }
}


