#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 insertOrCountEntry();

static inline char *findChunkById(void *table, u16 id) {
    char *chunk = (char *)table + *(s32 *)((char *)table + 8);

    while (*(s32 *)chunk != -1) {
        if (*(u16 *)(chunk + 4) == id) {
            return chunk;
        }
        chunk += *(s32 *)chunk;
    }
    return NULL;
}

/* Walks the 0xFFFF-terminated id list and, for each id found in the chunk table, registers that chunk's entry. */
void registerChunksById(u16 *idList, void *table) {
    char *found;

    while (*idList != 0xFFFF) {
        found = findChunkById(table, *idList);
        if (found != NULL) {
            insertOrCountEntry(*idList, found + 8);
        }
        idList++;
    }
}
