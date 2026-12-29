#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 resolvePackedEntryAddress(void *, void *, s32);

/* Returns the address of the actor's bounds box: the entry at the actor's
   current index in its owner's table (entry 0 if the index is out of range),
   resolved to an address, plus 8 to skip the entry header. Returns 0 if unresolved. */
s32 getActorBoundsBox(char *actor) {
    s32 temp_v0;
    s32 index;
    char *owner;
    char *table;
    char *entries;
    owner = *(char **)(actor + 0x10);
    table = *(char **)(owner + 0xC);
    entries = table + (*(s32 *)(table + 8) + 8);
    index = *(u16 *)(actor + 0xC) & 0xFFF;
    if (index < *(s16 *)(entries + 2)) {
        temp_v0 = resolvePackedEntryAddress(owner, entries, index);
    } else {
        temp_v0 = resolvePackedEntryAddress(owner, entries, 0);
    }
    if (temp_v0 != 0) return temp_v0 + 8;
    return 0;
}
