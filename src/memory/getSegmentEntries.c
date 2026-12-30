#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void *findActorSegmentRecord(void);

struct __record_4_8 { char pad[0x4]; struct { char b[0x8]; } a[1]; };
/* Looks up the actor segment record; if it holds entries, points outEntries at the first one and returns the count, else returns 0. */ s16 getSegmentEntries(s32 unused, void **outEntries) {
    s16 *record;

    record = findActorSegmentRecord();
    if (record != NULL) {
        if (record[1] != 0) {
            *outEntries = (char *)&((struct __record_4_8 *)(record))->a[record[0]];
            return record[1];
        }
    }
    return 0;
}

