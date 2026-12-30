#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Points the table slots at +0x1C..+0x3C of tables at the sub-tables inside the loaded level block, using the entry list picked by the index at +0x18. */ void bindEntryListTables(u8 *tables) {
    u8 *block;
    u8 *entryTable;
    u8 *entryList;
    u8 *tailTable;
    s32 indexOffset;

    block = *(u8 **)(tables + 0x0);
    indexOffset = *(s32 *)(tables + 0x18) << 2;
    entryTable = *(u8 **)(block + 0xC);
    entryTable = entryTable + (*(s32 *)(entryTable + 0xC) + 0xC);
    *(u8 **)(tables + 0x1C) = entryTable;
    entryList = entryTable + (indexOffset + 4) + *(s32 *)((entryTable + 4) + (indexOffset));
    *(u8 **)(tables + 0x20) = entryList;
    *(u8 **)(tables + 0x24) = entryList + (*(s32 *)(entryList + 0x34) + 0x34);
    *(u8 **)(tables + 0x28) = entryList + (*(s32 *)(entryList + 0xC) + 0xC);
    *(u8 **)(tables + 0x3C) = entryList + (*(s32 *)(entryList + 0x10) + 0x10);
    *(u8 **)(tables + 0x2C) = entryList + (*(s32 *)(entryList + 0x18) + 0x18);
    *(u8 **)(tables + 0x30) = *(u8 **)(block + 0xC) + (*(s32 *)(*(u8 **)(block + 0xC) + 0x10) + 0x10);
    *(u8 **)(tables + 0x34) = (u8 *)(*(s32 *)(*(u8 **)(block + 0xC) + 0x8) + (s32)*(u8 **)(block + 0xC) + 0x10);
    tailTable = *(u8 **)(block + 0xC);
    tailTable = tailTable + (*(s32 *)(tailTable + 0x24) + 0x24);
    *(u8 **)(tables + 0x38) = tailTable + 4;
    *(u8 **)(tailTable + 0xC) = *(u8 **)(block + 0xC);
}

