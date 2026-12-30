#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
void *findEntryNode(void *, void *);
void *getOffsetRefValue(void *);

/* Resolves a segment reference to the record it points at. The reference's type bits (0x7000)
 * pick the table layout, and its low 12 bits are the index into that table. */
void *findActorSegmentRecord(void *ref) {
    u8 *owner;
    u8 *table;
    u16 refBits;
    s32 idx;
    u8 *entry;

    owner = *(u8 **)((u8 *)ref + 0x10);
    if (owner == NULL) {
        return NULL;
    }
    table = *(u8 **)(owner + 0xC);
    if (table == NULL) {
        return NULL;
    }
    refBits = *(u16 *)((u8 *)ref + 0xC);
    idx = refBits & 0xFFF;
    switch (refBits & 0x7000) {
    case 0:
        return findEntryNode(table + (*(s32 *)(table + 0x8) + 0x8) + (idx * 4 + 0x8), owner);
    case 0x2000:
        entry = table + (idx * 0x28 + 0x34);
        if (*(s32 *)(entry + 0x1C) != 0) {
            return entry + (*(s32 *)(entry + 0x1C) + 0x1C);
        }
        return NULL;
    case 0x5000:
        entry = getOffsetRefValue(table + (*(s32 *)(table + 0x10) + 0x10) + (idx * 8 + 0x4));
        if (entry != NULL) {
            return entry + (*(s32 *)(entry + 0x1C) + 0x1C);
        }
        return NULL;
    }
    return NULL;
}
