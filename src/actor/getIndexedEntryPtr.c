#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Returns a pointer into the 40-byte entry table: the entry is picked by the low 12 bits of obj+0xC, and the result is offset by the entry's own value at +0xC. */
inline static int getEntryIndex(void *obj)
{
  return (*((u16 *) (((char *) obj) + 0xC))) & 0xFFF;
}

inline static s32 getEntryTableBase(void *obj)
{
  return *((s32 *) (((char *) (*((void **) (((char *) obj) + 0x10)))) + 0xC));
}

inline static int addOffset(s32 base, int off)
{
  return base + off;
}

void *getIndexedEntryPtr(void *obj)
{
  void *entry;
  if (1)
  {
    entry = addOffset(getEntryTableBase(obj), addOffset(2 * (getEntryIndex(obj) * 20), 0x34));
    return entry + addOffset(*((s32 *) (((char *) entry) + 0xC)), 0xC);
  }
}
