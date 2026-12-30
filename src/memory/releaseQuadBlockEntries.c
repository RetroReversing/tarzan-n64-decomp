#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
void releaseQuadBlockEntry(void *);

/* Releases each entry in a block's list: the count is at +0x30 and the 0x28-byte entries start at +0x34. */ void releaseQuadBlockEntries(char *block) {
    s32 remaining;
    char *entry;
    s32 m1;

    remaining = *(s32 *)(block + 0x30);
    remaining = remaining - 1;
    entry = block + 0x34;
    if (remaining != -1) {
        m1 = -1;
        do {
            releaseQuadBlockEntry(entry);
            remaining -= 1;
            entry += 0x28;
        } while (remaining != m1);
    }
}

