#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
#define SORTED_TABLE_MAX 0x800

typedef struct { s32 value, keyRefs; } EntryWords;

void workerLockAcquire(void);
void workerLockRelease(void);
extern volatile s32 refEntryCount;
extern char refEntryTable[];
extern char D_80078DE8[];
extern char D_80078DEC[];

/* Under the worker lock, inserts key/value into the sorted table of 8-byte entries, or bumps the refcount if the key is already present. Returns 1 if inserted, 0 if the table is full or the key is a duplicate. */
s32 insertOrRefSortedEntry(u16 key, s32 value) {
    struct { s32 value; u16 key; u16 refs; } previous;
    s32 entryCount;
    s32 currentCount;
    s32 insertIndex;
    s32 insertOffset;
    s32 moveIndex;
    s32 newCount;
    s32 probeOffset;
    s32 entryOffset;
    s32 moveOffset;
    u32 searchKey;
    void *dstEntry;
    void *srcEntry;

    workerLockAcquire();
    entryCount = refEntryCount;
    insertIndex = 0;
    if (entryCount > 0) {
        searchKey = key & 0xFFFF;
        probeOffset = 0;
loop_2:
        if ((u16) *(u16 *)(D_80078DE8 + probeOffset) < searchKey) {
            insertIndex += 1;
            probeOffset += 8;
            if (insertIndex < entryCount) {
                goto loop_2;
            }
        }
        insertOffset = insertIndex * 8;
        if (insertIndex < (currentCount = refEntryCount)) {
            if (*(u16 *)(D_80078DE8 + insertOffset) != searchKey) {
                moveIndex = currentCount - 1;
                if (currentCount < SORTED_TABLE_MAX) {
                    moveOffset = moveIndex * 8;
                    if (moveIndex >= insertIndex) {
                        dstEntry = moveOffset + D_80078DEC;
                        srcEntry = moveOffset + (D_80078DEC - 8);
                        do {
                            *(EntryWords *)dstEntry = *(EntryWords *)srcEntry;
                            dstEntry -= 8;
                            moveIndex -= 1;
                            srcEntry -= 8;
                        } while (moveIndex >= insertIndex);
                    }
                    newCount = refEntryCount + 1;
                    goto block_15;
                }
                goto block_14;
            }
            workerLockRelease();
            *(u16 *)(D_80078DE8 + 2 + insertOffset) = *(u16 *)(D_80078DE8 + 2 + insertOffset) + 1;
            return 0;
        }
        goto check_capacity;
    }
    currentCount = refEntryCount;
check_capacity:
    if (currentCount < SORTED_TABLE_MAX) {
        newCount = currentCount + 1;
        goto block_15;
    }
block_14:
    workerLockRelease();
    return 0;
block_15:
    refEntryCount = newCount;
    entryOffset = insertIndex * 8;
    *(u16 *)(D_80078DE8 + entryOffset) = key;
    *(s32 *)(refEntryTable + entryOffset) = value;
    *(u16 *)(D_80078DE8 + 2 + entryOffset) = 1;
    workerLockRelease();
    return 1;
}
