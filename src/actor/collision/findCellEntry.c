#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 cellBspHeader;
extern s32 cellEntryOffsets;
s32 bspFindLeaf(s32, s32);

/* Finds the entry for a cell: walks the BSP to a leaf index, then follows that leaf's relative offset to the entry. Returns NULL for an empty cell. */ void *findCellEntry(s32 cellPos) {
    s32 *entryPtr;
    s32 leafIndex;

    leafIndex = bspFindLeaf(cellPos, cellBspHeader + 0x3C);
    if (leafIndex == -1) {
        return NULL;
    }
    entryPtr = (s32 *)cellEntryOffsets + leafIndex;
    return (char *)entryPtr + *entryPtr;
}

