#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 angleDelta(s32, s32);
void updateMovingObject(s32, s32, void *);
/* Moves the linked sub-object at object+0x38 and eases its two angles toward targets derived from the object's own angle, mirrored when the linked flag is set. */ void updateLinkedObjectMotion(char *object, s32 speed)
{
  s32 signedSpeed;
  char *linked;
  s32 targetYaw;
  s32 targetPitch;
  s32 v0;
  s32 v1;
  signedSpeed = speed;
  linked = *((char **) (object + 0x38));
  if (linked != NULL)
  {
    if ((*((u8 *) (linked + 0x75))) != 0)
    {
      signedSpeed = (~signedSpeed) + 1;
    }
    updateMovingObject(signedSpeed, 0, linked);
    *((s32 *) (linked + 0x14)) = (*((s32 *) (linked + 0x14))) + (*((s32 *) (linked + 0x54)));
    *((s32 *) (linked + 0x1C)) = (*((s32 *) (linked + 0x1C))) + (*((s32 *) (linked + 0x5C)));
    targetYaw = (*((u16 *) (linked + 0x132))) & 0xFFF;
    if ((*((u8 *) (linked + 0x75))) != 0)
    {
      v0 = (*((u16 *) (linked + 0x130))) - 0x400;
    }
    else
    {
      targetYaw ^= 0x800;
      v0 = 0x400 - (*((u16 *) (linked + 0x130)));
    }
    targetPitch = v0 & 0xFFF;
    if ((*((s16 *) (linked + 0xA2))) != targetYaw)
    {
      v1 = angleDelta(*((s16 *) (linked + 0xA2)), targetYaw) >> 3;
      v0 = (!(v1 < 0)) ? (v1) : (-v1);
      if (v0 < 2)
      {
        *((s16 *) (linked + 0xA2)) = targetYaw;
      }
      else
      {
        *((s16 *) (linked + 0xA2)) = (*((u16 *) (linked + 0xA2))) + v1;
      }
      *((u16 *) (linked + 0xA2)) = (*((u16 *) (linked + 0xA2))) & 0xFFF;
    }
    if ((*((s16 *) (linked + 0xA0))) != targetPitch)
    {
      v1 = angleDelta(*((s16 *) (linked + 0xA0)), targetPitch) >> 3;
      v0 = (!(v1 < 0)) ? (v1) : (-v1);
      if (v0 < 2)
      {
        *((s16 *) (linked + 0xA0)) = targetPitch;
        if (1)
        {
        }
      }
      else
      {
        *((s16 *) (linked - (-0xA0))) = (*((u16 *) (linked + 0xA0))) + v1;
      }
      *((u16 *) (linked + 0xA0)) = (*((u16 *) (linked + 0xA0))) & 0xFFF;
    }
  }
}


