#include "decompdecomp_sync_ec47390c61979808d2f8.h"
#line 1 "func.c"
typedef struct {
    u16 f0;
    u16 f2;
    u16 f4;
    u16 f6;
} Entry_80009680;

/* Scans a count-prefixed entry table from the first entry on and returns the first entry whose flags share a bit with mask, or NULL. */ /* Scans a count-prefixed entry table from its last entry back to the first and returns the first entry whose flags share a bit with mask, or NULL. */ void *findEntryByMask(s16 *entryTable, s32 mask) {
    s32 remaining;
    Entry_80009680 *entry;

    remaining = entryTable[0] - 1;
    entry = (Entry_80009680 *)(entryTable + 2);
    while (remaining != -1) {
        if (mask & entry->f6) {
            return entry;
        }
        remaining -= 1;
        entry++;
    }
    return NULL;
}

