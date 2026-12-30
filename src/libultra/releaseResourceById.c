#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80044A0C in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to releaseResourceById in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to releaseResourceById in TWINE (local match library) (matched), with its names changed by decompdecomp */
void workerLockAcquire(s32, u16 *);
void workerLockRelease(void);
void noopResourceReleaseHook(void *, s32);
extern char D_80078D74[];
extern s32 keyTableUsed;
extern char keyTables[];
typedef struct 
{
  s32 w[3];
} __repair_words3;
/* Drops one reference to resource `id` in every resource table; unloads at zero and removes tables whose entries are all unreferenced. */ /* Drops one reference to resource `id` in every resource table; unloads at zero and removes tables whose entries are all unreferenced. */ s32 releaseResourceById(s32 id)
{
  s32 unused[4];
  s32 moveOffset;
  s32 didRelease;
  s32 moveIdx;
  s32 foundSlot;
  s32 hasLiveRef;
  s32 result;
  s32 slotOffset;
  u16 **tableHeaderPtr;
  u16 *tableHead;
  char *entry;
  u16 newRefCount;
  u16 curEntryId;
  u32 tableIndex;
  void *srcPtr;
  void *var_s0;
  void *dstPtr;
  didRelease = 0;
  tableIndex = 0;
  if (keyTableUsed != 0)
  {
    s32 tableCount;
    char *tableBase;
    s32 resourceId = (u16) id;
    tableBase = D_80078D74;
    tableHeaderPtr = (u16 **) (tableBase + 0xC);
    loop_2:
    entry = (char *) (*tableHeaderPtr);

    curEntryId = *((u16 *) entry);
    hasLiveRef = 0;
    if (((u16) curEntryId) != 0xFFFF)
    {
      do {
      do
      {
        if (curEntryId == resourceId)
        {
          newRefCount = (*((u16 *) (entry + 2))) - 1;
          *((u16 *) (entry + 2)) = newRefCount;
          if (newRefCount & 0xFFFF)
          {
            didRelease = 1;
          }
          else
          {
            noopResourceReleaseHook(entry + 0xC, *((s32 *) (entry + 4)));
            didRelease = 1;
          }
        }
        if ((*((u16 *) (entry + 2))) != 0)
        {
          hasLiveRef = 1;
        }
        entry += 0x1C;
        curEntryId = *((u16 *) entry);
      }
      while (curEntryId != 0xFFFF);
      } while (0);
    }
    do
    {
      if (didRelease & 0xFF)
      {
        if (hasLiveRef & 0xFF)
        {
          goto success;
        }
        tableCount = keyTableUsed; tableHead = *tableHeaderPtr; foundSlot = 0;
        if (tableCount > 0)
        {
          slotOffset = 0;
          loop_16:
          if ((*((u16 **) (keyTables + slotOffset))) != tableHead)
          {
            foundSlot += 1; slotOffset += 0xC;
            if (foundSlot < tableCount)
            {
              goto loop_16;
            }
          }

        }
        result = 1;
        if (foundSlot != keyTableUsed)
        {
          workerLockAcquire(tableCount, tableHead);
          moveIdx = foundSlot + 1;
          if (moveIdx < keyTableUsed)
          {
            moveOffset = moveIdx * 0xC; dstPtr = (void *) (((u32) moveOffset) + ((u32) tableBase)); srcPtr = moveOffset + keyTables;
            do
            {
              *((__repair_words3 *) (((char *) dstPtr) + 0x0)) = *((__repair_words3 *) (((s8 *) srcPtr) + 0x0)); dstPtr += 0xC; moveIdx += 1; srcPtr += 0xC;
            }
            while (moveIdx < keyTableUsed);
          }
          keyTableUsed -= 1;
          workerLockRelease();
        }
        success:
        return 1;

      }
      result = keyTableUsed;
      do { tableIndex += 1; tableHeaderPtr += 3; } while (0);
      if (tableIndex >= ((u32) result))
      {
        goto block_24;
      }
      goto loop_2;
    }
    while (0);
  }
  block_24:
  result = 0;

  return result;
}



