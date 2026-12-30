#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Returns the first usable entry of the block attached at owner+8, or NULL if there is no block or the entry is unused. */ void *getBlockEntry(void *owner) {
    s32 *block;
    s32 *entry;
    s32 entryOffset;

    block = *(s32 **)((s8 *)owner + 8);
    if (block == NULL) {
        return NULL;
    }
    entryOffset = (block[2] * 4) + 0x20;
    entry = (s32 *)((s8 *)block + entryOffset);
    if (entry[1] == -1 || entry[2] == 0) {
        return NULL;
    }
    return entry;
}

