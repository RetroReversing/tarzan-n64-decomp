#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8004500C in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to releaseEntryRef in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to releaseEntryRef in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct 
{
  u16 value;
  u16 pad;
} BucketField;
typedef struct 
{
  u16 value;
  u16 pad[3];
} EntryField;
typedef struct 
{
  u32 first;
  u32 second;
} TableEntry;
void workerLockAcquire(void);
void workerLockRelease(void);
extern s32 sortedEntryCount;
extern BucketField sortedBuckets[];
extern BucketField D_8007E1F2[];
extern EntryField D_8007E9F4[];
extern EntryField D_8007E9F6[];
extern TableEntry sortedEntries[];
/* Drops one reference to the entry with this id; at zero, removes it from the sorted table and shifts bucket starts down. */ /* Drops one reference to the entry with this id; at zero, removes it from the sorted table and shifts bucket starts down. */ s32 releaseEntryRef(s32 entryId)
{
  f64 pad[2];
  u32 entryKey;
  u32 bucket;
  s32 slot;
  s32 bucketEntries;
  s32 bucketStart;
  s32 entryIndex;
  u16 refCount;
  TableEntry *srcEntry;
  TableEntry *dstEntry;
  TableEntry *entries;
  BucketField *bucketPtr;
  s32 offset;
  s32 nextStart;
  workerLockAcquire();
  entryKey = entryId & 0xffff;
  bucket = entryKey >> 6;
  bucketEntries = sortedBuckets[bucket].value;
  if (bucketEntries != 0)
  {
    bucketStart = D_8007E1F2[bucket].value;
    slot = 0;
    if (!(unsigned short)bucketEntries) goto done;
    loop: if (D_8007E9F4[bucketStart + slot].value == entryKey) goto found;
    if (++slot < bucketEntries) goto loop;
    found: ;
    if (slot < sortedBuckets[bucket].value)
    {
      entryIndex = bucketStart + slot;
      refCount = D_8007E9F6[entryIndex].value;
 do { entries = sortedEntries; } while (0);
      refCount--;
      D_8007E9F6[entryIndex].value = refCount;
      if (refCount == 0)
      {
        TableEntry *prev = entries - 1;
        slot = entryIndex + 1;
        if (slot < sortedEntryCount)
        {
          dstEntry = prev + slot;
          srcEntry = entries + slot;
          do
          {
            *dstEntry = *srcEntry;
            dstEntry++;
            slot++;
            srcEntry++;
          }
          while (slot < sortedEntryCount);
        }
        bucketPtr = sortedBuckets;
        offset = 0;
        do
        {
          nextStart = ((BucketField *) (((char *) D_8007E1F2) + offset))->value;
          if (bucketStart < nextStart)
          {
            bucketPtr->pad = nextStart - 1;
          }
          offset += 4;
          bucketPtr++;
        }
        while (offset < 0x800);
        sortedBuckets[bucket].value--;
        sortedEntryCount--;
      }
    }
  }
done: workerLockRelease();
  return 0;
}

