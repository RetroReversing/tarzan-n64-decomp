#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    int key;
    int b;
    int c;
} KeyTableSlot;
extern KeyTableSlot D_80078D74[], keyTables[];
extern int keyTableUsed;
extern int workerLockAcquire(int), workerLockRelease(void);

/* Removes the key table entry whose key matches the argument, shifting later entries down.
 * Returns 1 if an entry was removed, 0 otherwise. */
int removeKeyTableEntry(int key) {
    int index, shiftIndex;
    for (index = 0; index < keyTableUsed; index++) {
        if (keyTables[index].key == key) break;
    }
    if (index != keyTableUsed) {
        workerLockAcquire(key);
        for (shiftIndex = index + 1; shiftIndex < keyTableUsed; shiftIndex++) D_80078D74[shiftIndex] = D_80078D74[shiftIndex + 1];
        keyTableUsed--;
        workerLockRelease();
        return 1;
    }
    return 0;
}
