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

extern Obj D_8005B284;
extern char D_8005B298[];
extern u16 actorPoolCount;
extern s32 D_8009ED30;
extern u16 actorPoolEnd;
extern s32 D_800DD1F4;
extern Obj *D_800DD1F8;
extern void *itemCallbacks;
extern TableRow * volatile D_800DD200;
extern s32 hudRowState;
extern u16 D_800DD232;
extern s8 probeMode;
extern u16 actorPoolStart;

/* Picks the stage table row matching probeMode and copies its pool bounds, default owner, callbacks and HUD defaults into the globals. */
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
        s32 key = probeMode;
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
    D_8009ED30 = poolSize;
    if (defaultObj == NULL) {
        defaultObj = &D_8005B284;
    }
    D_800DD1F8 = defaultObj;
    callbackTable = arg0[rowIndex].unkC;
    if (callbackTable == NULL) {
        callbackTable = D_8005B298;
    }
    itemCallbacks = callbackTable;
    D_800DD200 = (TableRow *)D_800DD1F8->unkC;
    hudDefault = D_800DD1F8->unk0;
    row = D_800DD200;
    D_800DD232 = hudDefault;
    e = D_800DD1F8->unk8;
    idx = hudRowState;
    D_800DD1F4 = e;
    rowValue = row[idx].unk0;
    if (rowValue != -1) {
        D_800DD232 = rowValue;
    }
}

