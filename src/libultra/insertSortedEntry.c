#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 workerLockAcquire();
s32 workerLockRelease();
typedef struct { s32 value; u16 key; u16 count; } Entry;
typedef struct { u16 cnt; u16 start; } Bucket;
extern s32 sortedEntryCount;
extern u16 nextBucketStart;
extern Bucket sortedBuckets[];
extern Entry sortedEntries[];

/* Inserts key into the sorted entry table, or bumps its count if it is already there.
 * Returns 1 when a new entry was added, 0 otherwise. */
s32 insertSortedEntry(u16 key, s32 value) {
    u32 wideKey;
    u32 bucket;
    s32 start;
    s32 i;
    s32 idx;
    s32 j;

    u16 bucketCount;

    workerLockAcquire();
    wideKey = key;
    bucket = wideKey >> 6;
    bucketCount = sortedBuckets[bucket].cnt;
    if (bucketCount == 0) {
        idx = nextBucketStart;
        sortedBuckets[bucket].start = nextBucketStart;
        start = idx;
    } else {
        start = sortedBuckets[bucket].start;
        for (i = 0; i < sortedBuckets[bucket].cnt && sortedEntries[start + i].key < wideKey; i++) ;
        if (i < sortedBuckets[bucket].cnt) {
            idx = start + i;
            if (sortedEntries[idx].key == wideKey) {
                sortedEntries[idx].count++;
                workerLockRelease();
                return 0;
            }
        } else {
            idx = start + i;
        }
    }
    if (sortedEntryCount < 0x800) {
        Bucket *p = sortedBuckets;
        for (j = 0; j < 0x800; j += 4) {
            s32 bucketStart = *(u16 *)((char *)&sortedBuckets[0].start + j);
            if (start < bucketStart) {
                p->start = bucketStart + 1;
            }
            p++;
        }
        for (i = sortedEntryCount - 1; i >= idx; i--) {
            sortedEntries[i + 1] = sortedEntries[i];
        }
        sortedEntries[idx].key = key;
        sortedEntries[idx].count = 1;
        sortedEntries[idx].value = value;
        sortedBuckets[bucket].cnt++;
        sortedEntryCount++;
        workerLockRelease();
        return 1;
    }
    workerLockRelease();
    return 0;
}

