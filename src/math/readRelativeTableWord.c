#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Reads a word through a self-relative offset table: entry index+1 holds an offset from its slot to the target, and the word at target+4 is returned. */ s32 readRelativeTableWord(s32 table, s32 index) {
    s32 slotOffset;
    s32 nextSlotOffset;
    s32 relOffset;
    s32 targetAddr;

    slotOffset = index * 4;
    relOffset = *(s32 *)((s8 *)(slotOffset + table) + 4);
    nextSlotOffset = slotOffset + 4;
    targetAddr = table + nextSlotOffset + relOffset;
    return *(s32 *)((s8 *)targetAddr + 4);
}

