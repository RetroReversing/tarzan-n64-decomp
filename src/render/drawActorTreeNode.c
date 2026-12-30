#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x8];
    u16 type;
    u8 pad1[0x2];
    s32 off;
} S0;

typedef struct {
    u8 pad0[0x10];
    s32 off10;
    u8 pad1[0x1C];
    s32 count;
    u8 entries[1];
} Tbl;

typedef struct {
    u8 pad0[0xC];
    Tbl *tbl;
} A0;

typedef struct {
    u16 id;
    u16 flags;
    A0 *a0;
} Arg0;

s32 func_80015314(S0 *, u16);
s32 buildActorModelDisplayList(S0 *, s32, s32, u16);
s32 isBoundingBoxVisible(void *);
S0 *getOffsetRefValue(void *);

/* Draws one node of the actor tree, found by its id. Nodes with the 0x5000 type bits are
 * looked up through the offset table; others index the entry table directly. Skips nodes
 * whose bounding box is off screen unless flag 0x800 is set. */
void drawActorTreeNode(Arg0 *node) {
    u16 nodeId;
    u16 flags;
    u16 drawFlags;
    A0 *a0;
    Tbl *tbl;
    S0 *entry;
    s32 off;

    nodeId = node->id;
    a0 = node->a0;
    if ((nodeId & 0x7000) == 0x5000) {
        Tbl *idTbl;
        idTbl = a0->tbl;
        entry = getOffsetRefValue((u8 *)idTbl + (idTbl->off10 + 0x10) + ((nodeId & 0xFFF) * 8 + 4));
        if (entry == NULL) {
            return;
        }
    } else {
        tbl = a0->tbl;
        if ((nodeId & 0xFFF) >= tbl->count) {
            return;
        }
        entry = (S0 *)((u8 *)tbl + ((nodeId & 0xFFF) * 0x28 + 0x34));
    }
    off = entry->off + 0xC;
    flags = node->flags;
    drawFlags = flags;
    if (!(flags & 0x800) && isBoundingBoxVisible((u8 *)entry + off) != 1) {
        return;
    }
    if (entry->type == 2) {
        func_80015314(entry, flags);
        return;
    }
    buildActorModelDisplayList(entry, 0, 0x70000000, drawFlags);
}

