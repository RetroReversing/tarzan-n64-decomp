#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 dispatchTrackCursor(s32 *, s32, s32);
s32 findPathNode(s32, s32);
s32 interpolatePathSegment(s32, void *);

typedef struct {
    s32 unk0;
    s32 unk4[1];
} Rec_item1;

typedef struct {
    u8 pad0[4];
    u8 unk4[1][4][1];
} Rec_base;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s16 f10;
    s16 f12;
    s32 flags;
    u16 link_a;
    u16 link_b;
} Entry;

typedef struct {
    u16 unk0;
    u16 count;
    u8 pad4[0x2C];
    Entry entries[1];
} Header;

typedef struct {
    u8 pad0[0x14];
    s32 f14;
    s32 f18;
} UnkA7A0;

typedef struct {
    s32 f0;
    s32 f4;
    Entry *entry;
} Sub;

typedef struct {
    s32 type;
    Sub sub;
    u8 pad10[0x24];
    s32 flags;
} Out;

typedef struct {
    s32 f0;
    volatile s32 f4;
    s32 f8;
    u8 padC[0x2E];
    s16 f3A;
} In;

typedef struct { s32 unk0; s32 unk4; s32 unk8; } D_800652F0_record;
extern D_800652F0_record D_800652F0;
extern volatile s32 trackPathNodeCurrent;
extern s32 trackSlack;
extern UnkA7A0 *cellBspHeader[];
extern s32 *trackPathTable[];

/* Advances an actor along the track path graph and fills the out-record with the new path node and position; flags blocked or end-of-path cases. */ s32 followTrackPath(s32 arg0, s32 arg1, In *arg2, Out *arg3) {
    s32 result;
    Entry *curEntry;
    s32 flags;
    u16 link_a;
    Entry *nextEntry;
    s32 *sub;

    D_800652F0.unk0 = arg2->f8;
    D_800652F0.unk8 = arg0;
    trackPathNodeCurrent = findPathNode(D_800652F0.unk0, arg2->f4);
    sub = &arg3->sub.f0;
    D_800652F0.unk4 = arg2->f4 + arg0;
    do {
        result = dispatchTrackCursor((s32 *)&D_800652F0.unk0, arg1, arg2->f3A);
    } while (result == 0);

    if (result & 8) {
        goto block_8;
    }

    sub[1] = D_800652F0.unk0;
    sub[0] = D_800652F0.unk4;
    curEntry = (Entry *)trackPathNodeCurrent;
    if (curEntry->flags & 0x2000) {
        goto else_1;
    }
    if (!(curEntry->flags & 0x100)) {
        goto else_1;
    }
    if (interpolatePathSegment(D_800652F0.unk4, curEntry) + trackSlack >= arg1) {
        goto else_1;
    }

    flags = curEntry->flags;
    if ((flags & 0xC000) == 0x4000) {
    block_8:
        arg3->type = 2;
        arg3->sub.f0 = (s32)((u8 *)cellBspHeader[0] + (cellBspHeader[0]->f14 + 0x14) + (((UnkA7A0 *)(cellBspHeader[0]->f14 + (s32)cellBspHeader[0]))->f18 + 4));
        return 2;
    }
    if ((flags & 0xC000) == 0x8000) {
        if (((flags & 0xC080) == 0x8000) || (D_800652F0.unk4 != ((Entry *)trackPathNodeCurrent)->fC)) {
            link_a = curEntry->link_a;
            nextEntry = &((Header *) &((Rec_base *) trackPathTable[0])->unk4[link_a][((Rec_item1 *) trackPathTable[0])->unk4[link_a]])->entries[curEntry->link_b];
            sub[1] = link_a;
            sub[0] = D_800652F0.unk4 - curEntry->fC + nextEntry->fC;
            arg3->sub.entry = nextEntry;
        }
    }
    return 1;

else_1:
    arg3->sub.entry = (Entry *)trackPathNodeCurrent;
    if (result & 2) {
        arg3->flags |= 2;
    }
    return 1;
}

