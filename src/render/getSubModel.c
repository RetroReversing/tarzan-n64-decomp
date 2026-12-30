#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 getOffsetRefValue(void *);
inline static s32 readWordAt(char *p)
{
  return *((s32 *) p);
}

/* Returns a sub-model reference's value. Kind 2 stores the value at +4; kind 0 stores an offset to a
 * record that getOffsetRefValue resolves. Any other kind gives 0. */
s32 getSubModel(void *ref)
{
  s32 result;
  u8 kind;
  if (1)
  {
    kind = *((u8 *) (((char *) ref) + 0));
  }
  if (kind != 0)
  {
    result = 0;
    if (kind == 2)
    {
      return readWordAt(((char *) ref) + 4);
    }
    return result;
  }
  result = getOffsetRefValue(ref + (readWordAt(((char *) ref) + 4) + 4));
  return result;
}
