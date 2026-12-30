#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 refEntryCount;
extern RefCountedEntry refEntryTable[];
void workerLockAcquire(void);
void workerLockRelease(void);

/* Drops one reference to the entry with the given id, under the worker lock. When the count reaches zero the entry is removed from the table; returns 1 if removed, else 0. */
s32 releaseSortedEntryRef(u16 entryId) {
    s32 index, shiftIndex;

    workerLockAcquire();
    for (index = 0; index < refEntryCount; index++) {
        if (refEntryTable[index].id == entryId) {
            break;
        }
    }
    if (index != refEntryCount) {
        if (--refEntryTable[index].ref == 0) {
            for (shiftIndex = index + 1; shiftIndex < refEntryCount; shiftIndex++) {
                refEntryTable[shiftIndex - 1] = refEntryTable[shiftIndex];
            }
            refEntryCount--;
            workerLockRelease();
            return 1;
        }
    }
    workerLockRelease();
    return 0;
}

