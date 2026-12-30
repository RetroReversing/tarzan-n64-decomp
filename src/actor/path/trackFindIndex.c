#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 pad0;
    s32 pad4;
    u32 flags;
    s32 key;
} Entry;

extern s32 *trackPathTable[];

typedef struct {
    s32 unk0;
    s32 unk4[1];
} Rec_item1;
typedef struct {
    u8 pad0[4];
    u8 unk4[1][4][1];
} Rec_base;

/* Returns the index of the first live track path entry (flag 0x8000 clear) whose key matches, or -1 if none does. */ s32 trackFindIndex(s32 wantedKey) {
    s32 index;
    Rec_base *pathTable;
    Entry *entry;

    for (index = 0; index < ((Rec_item1 *) trackPathTable[0])->unk0; index++) {
        pathTable = (Rec_base *) trackPathTable[0];
        entry = (Entry *) &pathTable->unk4[index][((Rec_item1 *) trackPathTable[0])->unk4[index]];
        if (!(entry->flags & 0x8000) && entry->key == wantedKey) {
            return index;
        }
    }
    return -1;
}

