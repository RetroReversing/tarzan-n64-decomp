#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_800984CC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009846C (matched), with its names changed by decompdecomp */
extern u16 soundMappingQuery[];
extern s32 *soundMappingMatch;
extern volatile s32 countedEntryCount;
extern s32 countedEntryTable;
extern s32 compareTableEntryIds(s32, s32);
extern s32 binarySearchRecords(s32, s32, s32, s32, s32 (*)(s32, s32));

/* Looks up key in the counted sound mapping table and returns the matching entry's value, or 0 when no entry has that key. Remembers the matched record in soundMappingMatch. */
s32 getSoundMappingTable(u16 key) {
    s32 count;
    s32 *result;
    s32 value;

    count = countedEntryCount;
    soundMappingQuery[0] = key;
    result = (s32 *)binarySearchRecords((s32)(soundMappingQuery - 2), (s32)&countedEntryTable, count, 8, compareTableEntryIds);
    soundMappingMatch = result;
    if (result == NULL) {
        value = 0;
    } else {
        value = *result;
    }
    return value;
}

