#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 insertSortedKeyEntry();
static inline char *findChunkById(void *chunkBase, u16 id) {
    char *c = (char *)chunkBase + *(s32 *)((char *)chunkBase + 12);
    while (*(s32 *)c != -1) {
        if (*(u16 *)(c + 4) == id) return c;
        c += *(s32 *)c;
    }
    return NULL;
}
/* Walks the 0xFFFF-terminated id list and registers each chunk found under chunkBase in the sorted key table. */
void registerChunkEntries(u16 *ids, void *chunkBase) {
    char *chunk;
    while (*ids != 0xFFFF) {
        chunk = findChunkById(chunkBase, *ids);
        if (chunk != NULL) insertSortedKeyEntry(*ids, chunk + 12, *(u16 *)(chunk + 10));
        ids++;
    }
}
