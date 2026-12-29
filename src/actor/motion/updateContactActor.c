#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void func_8000AD60(void *);
extern void steerActorMotion(void *, s32);
extern void func_80163F64(void *);
extern void func_8016DB90(void *, s32);
extern s32 func_80172110(void *);
extern void *contactActor;
inline static int inline_fn(s32 arg0)
{
  return arg0 - 0x60;
}

/* Steers the actor toward its target each frame and updates the component's speed and height offset. When the component reports a hit, the actor becomes contactActor. Calls func_8000AD60 when the component's flag bit 2 is set. */
void updateContactActor(void *actor)
{
  s32 speed;
  s32 height;
  s32 heightOffset;
  void *component;
  component = *((void **) (((s8 *) actor) + 0x38));
  if (component != NULL)
  {
    steerActorMotion(actor, *((s32 *) (((s8 *) actor) + 0x4C)));
    speed = *((s32 *) (((s8 *) component) + 0x10C));
    height = *((s32 *) (((s8 *) component) + 0x18));
    heightOffset = *((s32 *) (((s8 *) component) + 0x58));
    *((s16 *) (((s8 *) component) + 0xA0)) = (s16) (speed * 2);
    *((s32 *) (((s8 *) component) + 0x18)) = inline_fn(height) + heightOffset;
    if (func_80172110(component) != 0)
    {
      func_8016DB90(actor, 0x1005);
      contactActor = component;
    }
    func_80163F64(actor);
    if ((*((s32 *) (((s8 *) component) + 0x13C))) & 2)
    {
      func_8000AD60(actor);
    }
  }
}

