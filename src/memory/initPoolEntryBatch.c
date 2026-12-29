#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 initPoolEntry(s32, s32);

/* Runs initPoolEntry on each entry of a batch: the count is at +4, the first entry at +0xC (12-byte stride) and the shared argument at +0x10. */ void initPoolEntryBatch(void *batch) {
    s32 param;
    s32 remaining;
    s32 entry;

    remaining = *(s32 *)((char *)batch + 4);
    entry = *(s32 *)((char *)batch + 0xC);
    param = *(s32 *)((char *)batch + 0x10);
    remaining = remaining - 1;
    if (remaining != -1) {
        do {
            initPoolEntry(entry, param);
            remaining -= 1;
            entry += 0xC;
        } while (remaining != -1);
    }
}

