#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_800984CC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009846C (matched), with its names changed by decompdecomp */
extern u16 D_80078D4C[];
extern s32 *D_80078D50;
extern volatile s32 refEntryCount;
extern s32 refEntryTable;
extern s32 compareTableEntryIds(s32, s32);
extern s32 binarySearchRecords(s32, s32, s32, s32, s32 (*)(s32, s32));

/* Binary-searches refEntryTable for key and returns the entry's data word, or 0 if the key is absent.
 * The key is written into the scratch slot D_80078D4C before searching. */
s32 lookupRefEntryData(u16 key) {
    s32 entryCount;
    s32 *entry;
    s32 data;

    entryCount = refEntryCount;
    D_80078D4C[0] = key;
    entry = (s32 *)binarySearchRecords((s32)(D_80078D4C - 2), (s32)&refEntryTable, entryCount, 8, compareTableEntryIds);
    D_80078D50 = entry;
    if (entry == NULL) {
        data = 0;
    } else {
        data = *entry;
    }
    return data;
}
