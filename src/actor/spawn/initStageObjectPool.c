#include "decompdecomp_sync_ec47390c61979808d2f8.h"
#line 1 "func.c"
typedef struct Entry {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    void *unk8;
    void *unkC;
} Entry;

typedef struct Obj {
    u16 unk0;
    u16 unk2;
    s32 unk4;
    s32 unk8;
    s32 *unkC;
} Obj;

typedef struct TableRow {
    s32 unk0;
    u8 pad4[0x20];
} TableRow;

extern Obj defaultStageObject;
extern char gEmptyItemCallbacks[];
extern u16 actorPoolCount;
extern s32 stageHeapSize;
extern u16 actorPoolEnd;
extern s32 stageCollisionMode;
extern Obj *gStageObjectDef;
extern void *itemCallbacks;
extern TableRow * volatile stageObjectRowTable;
extern s32 hudRowFlags;
extern u16 activeObjectSlotSel;
extern s8 selectedEntryIndex;
extern u16 actorPoolStart;

/* Picks the stage table row matching selectedEntryIndex and copies its pool bounds, default owner, callbacks and HUD defaults into the globals. */
void initStageObjectPool(Entry *arg0) {
    u16 poolStart, poolEnd;
    s32 poolSize;
    Obj *defaultObj;
    void *callbackTable;
    s32 rowValue;
    s32 rowIndex;
    u16 hudDefault;
    TableRow *row;
    s32 idx;
    s32 e;

    rowIndex = 0;
    if (arg0->unk0 != 0x3E7) {
        s32 key = selectedEntryIndex;
        s32 end = 0x3E7;
        Entry *cursor = arg0;
loop:
        if (cursor->unk0 == key) goto done;
        cursor++;
        rowIndex++;
        if (cursor->unk0 != end) goto loop;
    }
done:
    poolStart = arg0[rowIndex].unk4;
    poolEnd = arg0[rowIndex].unk2;
    poolSize = arg0[rowIndex].unk6;
    defaultObj = arg0[rowIndex].unk8;
    poolSize = poolSize << 10;
    actorPoolStart = poolStart;
    actorPoolCount = poolEnd;
    actorPoolEnd = poolEnd;
    stageHeapSize = poolSize;
    if (defaultObj == NULL) {
        defaultObj = &defaultStageObject;
    }
    gStageObjectDef = defaultObj;
    callbackTable = arg0[rowIndex].unkC;
    if (callbackTable == NULL) {
        callbackTable = gEmptyItemCallbacks;
    }
    itemCallbacks = callbackTable;
    stageObjectRowTable = (TableRow *)gStageObjectDef->unkC;
    hudDefault = gStageObjectDef->unk0;
    row = stageObjectRowTable;
    activeObjectSlotSel = hudDefault;
    e = gStageObjectDef->unk8;
    idx = hudRowFlags;
    stageCollisionMode = e;
    rowValue = row[idx].unk0;
    if (rowValue != -1) {
        activeObjectSlotSel = rowValue;
    }
}

