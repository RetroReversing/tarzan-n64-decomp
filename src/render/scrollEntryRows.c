#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern char quadBlockHeap[];
void *heapAllocOrCompact(s32 arg0, void *arg1);
u32 memmove(u32 arg0, u32 arg1, s32 arg2);
s32 heapFreeBlock(void *, s8 *);
typedef struct {
    s32 idx;
    s32 step;
    s32 acc;
} ScrollState;

typedef struct {
    u8 pad0[0x18];
    s16 rowBytesHalf;
    s16 rowCount;
    u8 pad1C[0x3C - 0x1C];
} RowInfo;

typedef struct {
    s32 type;
    u8 pad4[0x10];
    s32 off14;
    u32 entries[1];
} TableObj;

typedef struct {
    u8 pad0[0x8];
    RowInfo *rowInfos;
    u8 padC[0x4];
    TableObj *tableObj;
} RowTable;

/* Scrolls one table entry's rows by a fractional step: adds the step to the accumulator and, for each whole row, rotates the entry's rows cyclically through a temporary buffer. */
void scrollEntryRows(ScrollState *scroll, RowTable *table) {
    TableObj *obj;
    TableObj *obj2;
    s32 accum;
    s32 rowShift;
    void *tmpBuf;
    s32 entryIdx;
    u32 *entryTable;
    u32 *entryPtr;
    RowInfo *rowInfo;
    s32 rowCount;
    u8 *rowData;
    s32 rowSize;
    s32 shiftMod;
    s32 firstBytes;
    s32 restBytes;

    obj = table->tableObj;
    if (obj != NULL && obj->type == 5) {
        accum = scroll->acc + scroll->step;
        rowShift = accum >> 8;
        scroll->acc = accum & 0xFF;
        if (rowShift != 0) {
            tmpBuf = heapAllocOrCompact(0x1000, quadBlockHeap);
            if (tmpBuf != NULL) {
                obj2 = table->tableObj;
                entryIdx = scroll->idx;
                entryTable = (u32 *)((u32)obj2->off14 + (u32)obj2 + 0x18);
                rowInfo = &table->rowInfos[entryIdx];
                entryPtr = (u32 *)((u32)entryTable + entryIdx * 4);
                rowData = (u8 *)entryPtr + (*entryPtr >> 8);
                rowSize = rowInfo->rowBytesHalf * 2;
                rowCount = rowInfo->rowCount;
                if (rowShift < 0) {
                    rowShift += rowCount;
                }
                rowShift %= rowCount;
                firstBytes = rowSize * rowShift;
                shiftMod = rowShift;
                memmove((u32)tmpBuf, (u32)rowData, firstBytes);
                restBytes = rowSize * (rowCount - shiftMod);
                memmove((u32)rowData, (u32)(rowData + firstBytes), restBytes);
                memmove((u32)(rowData + restBytes), (u32)tmpBuf, firstBytes);
                heapFreeBlock(tmpBuf, quadBlockHeap);
            }
        }
    }
}
