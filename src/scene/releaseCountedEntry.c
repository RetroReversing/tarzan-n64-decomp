#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct { s32 data; u16 id; u16 ref; } CountedEntry;
extern s32 countedEntryCount;
extern CountedEntry countedEntryTable[];
void workerLockAcquire(void);
void workerLockRelease(void);

/* Drops one reference to the counted entry with the given id, under the worker lock. When the count reaches zero the entry is removed from the table; returns 1 if removed, else 0. */
s32 releaseCountedEntry(u16 id) {
    s32 index, shift;

    workerLockAcquire();
    for (index = 0; index < countedEntryCount; index++) {
        if (countedEntryTable[index].id == id) {
            break;
        }
    }
    if (index != countedEntryCount) {
        if (--countedEntryTable[index].ref == 0) {
            for (shift = index + 1; shift < countedEntryCount; shift++) {
                countedEntryTable[shift - 1] = countedEntryTable[shift];
            }
            countedEntryCount--;
            workerLockRelease();
            return 1;
        }
    }
    workerLockRelease();
    return 0;
}
