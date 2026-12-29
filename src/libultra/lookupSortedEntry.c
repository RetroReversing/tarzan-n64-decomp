#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_800982B4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 a; u16 b; } Pair982B4;
extern Pair982B4 sortedBuckets[];
extern s32 D_80078D10;
extern s32 D_80078D14;
extern s16 D_80078D1C;
extern s32 *D_80078D20;
extern u8 sortedEntries[];
s32 *binarySearchRecords(void *, void *, s32, s32, void *);
void compareEntryIds(void);

/* Looks up key in the sorted table: picks the bucket from the key's high bits, binary-searches that bucket's entries, and returns the matching entry's first word, or 0 if there is none. */ s32 lookupSortedEntry(s16 key) {
    u32 bucket = (u16)key >> 6;
    s16 *p;
    s32 *found;
    s32 b;

    D_80078D14 = bucket;
    if (sortedBuckets[bucket].a != 0) {
        b = sortedBuckets[bucket].b;
        p = &D_80078D1C;
        *p = key;
        D_80078D10 = b;
        found = binarySearchRecords((u8 *)p - 4, &sortedEntries[b * 8], sortedBuckets[bucket].a, 8, compareEntryIds);
        D_80078D20 = found;
        if (found == NULL) {
            return 0;
        }
        return *found;
    }
    return 0;
}

