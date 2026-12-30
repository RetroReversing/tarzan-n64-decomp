#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 transformOffsetByMatrix(s32, s32, s32);
s32 resolveEntryList();
s32 findEntryByMask(s32, s32);
/* Finds the first entry in the entry list whose mask bits match, writes its offset transformed by xform to outPos, and returns the entry (or NULL if none matches). */ s32 findEntryAndTransformOffset(s32 xform, unsigned short mask, s32 outPos)
{
  s32 entry;
  s32 entryList;
  entryList = resolveEntryList();
  if (entryList != 0)
  {
    entry = findEntryByMask(entryList, mask & 0xFFFF);
    if (entry != 0)
    {
      transformOffsetByMatrix(entry, xform, outPos);
      return entry;
    }
  }
  return 0;
}


