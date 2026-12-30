#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_8004524C in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to findKeyRecord in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to findKeyRecord in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 rom; u32 pad4; u16 size; u16 padA; } Bank9835C;
typedef struct { u8 pad0[8]; s32 b; s32 a; u32 c; s32 d; s32 e; } Hdr9835C;
typedef struct { s32 a; s32 b; s32 zero; s32 c; s32 d; s32 e; u8 f; } Out9835C;
extern s16 keySearchKey;
extern Hdr9835C *lastKeyRecord;
extern void *lastKeyRecordData;
extern s32 keyTableUsed;
extern Bank9835C keyTables[];
Hdr9835C *binarySearchRecords(void *, s32, s32, s32, void *);
void compareSearchKey(void);

/* Searches each registered key table for a record matching key. On a hit, fills out with the record fields and returns 0; returns -1 if no table has it. */ s32 findKeyRecord(s16 key, Out9835C *out) {
    s32 tableIndex;
    Hdr9835C *record;

    keySearchKey = key;
    for (tableIndex = 0; tableIndex < keyTableUsed; tableIndex++) {
        record = binarySearchRecords(&keySearchKey, keyTables[tableIndex].rom, keyTables[tableIndex].size, 0x1C, compareSearchKey);
        lastKeyRecord = record;
        if (record != NULL) {
            out->a = record->a;
            out->b = record->b;
            out->zero = 0;
            out->d = record->d;
            out->c = record->c & 0xFFFFFF;
            lastKeyRecordData = &record->a;
            out->e = record->e;
            out->f = *(u8 *)&record->c;
            return 0;
        }
    }
    return -1;
}

