#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 *trackPathTable[];

typedef struct {
    s32 unk0;
    s32 unk4[1];
} Rec_item1;

typedef struct {
    u8 pad0[4];
    u8 unk4[1][4][1];
} Rec_base;

typedef struct {
    u8 pad0[0x18];
    u32 flags;
} Entry;

typedef struct {
    u16 unk0;
    u16 count;
    u8 pad4[0x28];
    Entry entries[1];
} Header;

/* For each track path in trackPathTable, sets bit 0x2000 on the last entry's flags. */ void markTrackPathEnds(void) {
    s32 i;
    Header *path;

    for (i = 0; i < ((Rec_item1 *) trackPathTable[0])->unk0; i++) {
        path = (Header *) &((Rec_base *) trackPathTable[0])->unk4[i][((Rec_item1 *) trackPathTable[0])->unk4[i]];
        path->entries[path->count - 1].flags |= 0x2000;
    }
}

