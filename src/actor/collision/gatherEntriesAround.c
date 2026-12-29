#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i;
typedef struct { void *ptr; Vec3i pos; s32 unk10; } CellEntry;
typedef struct { u8 pad0[0x40]; s32 count; CellEntry entries[1]; } EntryList;
void bindEntryListTables(EntryList *);
void *findCellEntry(Vec3i *);
void worldPosToCell(s32, Vec3i *);
extern Vec3i queryBoxSize;

/* Collects every cell entry in a box of queryBoxSize cells centred on centerPos into list. */
void gatherEntriesAround(EntryList *list, s32 centerPos) {
    Vec3i cell, origin;
    s32 pad[6];
    s32 x, y, z;
    s32 yLimit;
    void *entry;
    worldPosToCell(centerPos, &origin);
    origin.x -= queryBoxSize.x / 2;
    origin.y -= queryBoxSize.y / 2;
    origin.z -= queryBoxSize.z / 2;
    list->count = 0;
    bindEntryListTables(list);
    if (queryBoxSize.z > 0) {
        Vec3i *dims;
        z = 0;
        dims = &queryBoxSize;
        do {
            cell.z = z + origin.z;
            y = 0;
            if (queryBoxSize.y > 0) {
                do {
                    cell.y = y + origin.y;
                    x = 0;
                    if (queryBoxSize.x > 0) {
                        do {
                            cell.x = x + origin.x;
                            entry = findCellEntry(&cell);
                            if (entry != NULL) {
                                list->entries[list->count].ptr = entry;
                                list->entries[list->count].pos = cell;
                                list->count++;
                            }
                            x++;
                        } while (x < queryBoxSize.x);
                    }
                    yLimit = dims->y; do { y++; } while (0); } while (y < yLimit);
            }
            z++;
        } while (z < dims->z);
    }
}

