#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
#define WORD(p) (*(s32 *)(p))
#define HALF(p) (*(u16 *)(p))
#define CALL_FOR_KEYS(off,tab,call)     keyPtr = keyTableAt((u16 *)((u32)WORD(sceneGroup + off) + (u32)sceneGroup) + 4);     while ((lookupKey = *keyPtr) != 0xffff) {         tableEntry = dataBase + WORD(dataBase + tab);         while (WORD(tableEntry) != -1) { if (HALF(tableEntry + 4) == (u16)lookupKey) { foundEntry = tableEntry; goto done##off; } tableEntry += WORD(tableEntry); } foundEntry = 0; done##off:;         if (foundEntry) { call; }         keyPtr++;     }
extern u8 sceneGroupsReady;
extern s16 sceneGroupDepth;
extern u8 *sceneGroupStack[];
extern s32 resolveSegmentAddr(s32);
extern u8 keyTableRegister(s32, s32);
extern void acquireResourceEntry(u16, s32);
extern void insertSortedEntry(u16, void *);
extern void insertOrRefSortedEntry(u16, void *);
extern void insertOrCountEntry(u16, void *);
extern void insertSortedKeyEntry(u16, void *, u16);
extern void registerWorkerEntry(s32, void *, u16);
inline static u16 *keyTableAt(u16 *p)
{
  return p;
}

/* Finds the scene group with groupId in the list, registers its keyed entries with the loaders, and pushes it on the scene group stack. Returns 1 on success. */
s32 pushSceneGroup(u8 *groupList, short groupId, s32 resourceId, s32 tableIndex, u8 *dataBase)
{
  u8 *tableEntry;
  u8 *foundEntry;
  u8 *sceneGroup;
  u16 *keyPtr;
  s32 lookupKey;
  u8 *workerRecord;
  s32 resourceKeyId;
  if (sceneGroupsReady && (sceneGroupDepth < 128))
  {
    sceneGroup = groupList;
    if (WORD(sceneGroup) == (-1))
    {
      return 0;
    }
    do
    {
      if (HALF(sceneGroup + 4) == ((u16) groupId))
      {
        sceneGroupStack[sceneGroupDepth] = sceneGroup;
        CALL_FOR_KEYS(8, 0, insertSortedEntry(HALF(keyPtr), foundEntry + 8));
        keyPtr = keyTableAt((u16 *)((u32)WORD(sceneGroup + 12) + (u32)sceneGroup) + 4);
        if (keyTableRegister(tableIndex, resolveSegmentAddr(resourceId)))
        {
          while ((resourceKeyId = *(keyPtr++)) != 0xffff)
          {
            acquireResourceEntry(resourceKeyId, tableIndex);
          }

        }
        CALL_FOR_KEYS(16, 4, insertOrRefSortedEntry(HALF(keyPtr), foundEntry + 8));
        CALL_FOR_KEYS(20, 8, insertOrCountEntry(HALF(keyPtr), foundEntry + 8));
        CALL_FOR_KEYS(24, 12, insertSortedKeyEntry(HALF(keyPtr), foundEntry + 12, HALF(foundEntry + 10)));
        if (HALF(sceneGroup + 6) == 1)
        {
          workerRecord = (u8 *)keyTableAt((u16 *)((u32)WORD(sceneGroup + 28) + (u32)sceneGroup + 8));
          registerWorkerEntry((u16) groupId, workerRecord + 4, HALF(workerRecord));
        }
        sceneGroupDepth++;
        return 1;
      }
      sceneGroup += WORD(sceneGroup);
    }
    while (WORD(sceneGroup) != (-1));
  }
  return 0;
}

