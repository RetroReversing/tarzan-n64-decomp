#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void *findComponentByTag();
s32 intSqrt();
inline static s32 inline_fn(s32 arg0, int arg1, int arg2)
{
  return intSqrt((((s32) (arg0 * arg1)) >> arg2) * 0x10);
}

/* Updates a dropped object's bounce component: on the first frame it derives the bounce speed and period from the drop height, steps the height each frame, and reflects it off the floor with damping. Returns 1 once the bounce has finished. */
s32 updateBounceDrop(void *actor)
{
  s32 bounceSpeed;
  s32 frameCount;
  s32 dampedSpeed;
  void *ownerComp;
  void *bounce;
  s32 height;
  bounce = findComponentByTag(actor, 0x20000000);
  if (bounce != NULL)
  {
    if ((*((s32 *) (((char *) bounce) + 0x10))) == 0)
    {
      *((s32 *) (((char *) bounce) + 0x24)) = (s32) (*((s32 *) (((char *) (*((void **) (((char *) actor) + 0x38)))) + 0x18)));
      bounceSpeed = inline_fn(*((s32 *) (((char *) bounce) + 0xC)), (*((s32 *) (((char *) bounce) + 0x14))) * 2, 8) >> 4;
      *((s32 *) (((char *) bounce) + 0x18)) = bounceSpeed;
      if (bounceSpeed == 0)
      {
        *((s32 *) (((char *) bounce) + 0x18)) = 4;
      }
      *((s32 *) (((char *) bounce) + 0x10)) = 1;
      *((s32 *) (((char *) bounce) + 0x20)) = (s32) (*((s32 *) (((char *) bounce) + 0x18)));
      *((s32 *) (((char *) bounce) + 0x1C)) = (s32) ((((s32) (((s32) ((*((s32 *) (((char *) bounce) + 0x18))) << 8)) / ((s32) (*((s32 *) (((char *) bounce) + 0xC)))))) >> 7) + 2);
    }
    *((s32 *) (((char *) bounce) + 0x48)) = 0;
    ownerComp = *((void **) (((char *) actor) + 0x38));
    *((s32 *) (((char *) ownerComp) + 0x18)) -= *((s32 *) (((char *) bounce) + 0x20));
    frameCount = (*((s32 *) (((char *) bounce) + 0x28))) + 1;
    *((s32 *) (((char *) bounce) + 0x28)) = frameCount;
    height = *((s32 *) (((char *) bounce) + 0x20));
    height -= *((s32 *) (0xC + ((char *) bounce)));
    *((s32 *) (((char *) bounce) + 0x20)) = height;
    if (frameCount >= (*((s32 *) (((char *) bounce) + 0x1C))))
    {
      if ((*((s32 *) (((char *) bounce) + 0x2C))) != 0)
      {
        dampedSpeed = ((s32) (*((s32 *) (((char *) bounce) + 0x18)))) >> 1;
        *((s32 *) (((char *) bounce) + 0x18)) = dampedSpeed;
        *((s32 *) (((char *) bounce) + 0x20)) = dampedSpeed;
        *((s32 *) (((char *) bounce) + 0x1C)) = (s32) (((s32) (*((s32 *) (((char *) bounce) + 0x1C)))) >> 1);
      }
      else
      {
        *((s32 *) (((char *) bounce) + 0x20)) = (s32) (*((s32 *) (((char *) bounce) + 0x18)));
      }
      *((s32 *) (((char *) bounce) + 0x28)) = 0;
      *((s32 *) (((char *) (*((void **) (((char *) actor) + 0x38)))) + 0x18)) = (s32) (*((s32 *) (((char *) bounce) + 0x24)));
      *((s32 *) (((char *) bounce) + 0x48)) = 1;
    }
  }
  return *((s32 *) (((char *) bounce) + 0x48));
}

