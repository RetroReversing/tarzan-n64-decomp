#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 frameCounter;
void releaseEntryHandle(void *);

/* Walks the entry table and releases the handle of each entry that has one and whose timestamp is at least maxAge frames old. */ void releaseStaleEntries(u8 *table, s32 maxAge) {
    u8 *entry = *(u8 **)(table + 8);
    s32 remaining = *(s32 *)table;

    if (entry == 0) {
        return;
    }
    remaining -= 1;
    if (remaining == -1) {
        return;
    }
    do {
        if (*(s32 *)(entry + 0x1C) != 0 && (frameCounter - *(s32 *)(entry + 0x30)) >= maxAge) {
            releaseEntryHandle(entry);
        }
        entry += 0x3C;
        remaining -= 1;
    } while (remaining != -1);
}

