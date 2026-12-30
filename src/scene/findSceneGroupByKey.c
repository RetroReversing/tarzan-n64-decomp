#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 value;
    u16 field4;
    u16 field6;
} LookupResult;

extern u16 D_80078D64[];
extern LookupResult *D_80078D6C;
extern volatile s32 keyTableCount;
extern s32 D_8007D5EC;
extern s32 compareSceneGroupKeys(void *, void *);
extern LookupResult *binarySearchRecords(void *, void *, s32, s32, s32 (*)(void *, void *));

/* Binary-searches the loaded scene groups for groupKey; returns the entry's value and stores its
 * second halfword in outField6, or returns 0 if not found. */
s32 findSceneGroupByKey(u16 groupKey, u16 *outField6) {
    s32 groupCount;
    u16 *record;
    LookupResult *result;
    s32 value;

    groupCount = keyTableCount;
    D_80078D64[0] = groupKey;
    result = binarySearchRecords(D_80078D64 - 2, &D_8007D5EC, groupCount, 12, compareSceneGroupKeys);
    D_80078D6C = result;
    if (result == NULL) {
        value = 0;
    } else {
        *outField6 = result->field6;
        value = D_80078D6C->value;
    }
    return value;
}

