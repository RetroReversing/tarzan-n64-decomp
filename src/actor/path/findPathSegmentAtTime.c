#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Returns the path record whose time span contains time; the segment flagged 0x2000 ends the search early. */ void *findPathSegmentAtTime(u8 *path, s32 time) {
    u8 *entry;
    void *found;
    u8 *record;

    record = path + 0x4C;
    if (time >= *(s32 *)(path + 0x58)) {
        entry = path + 0x58;
loop_2:
        if (*(s32 *)(entry + 8) & 0x2000) {
            return record;
        }
        entry += 0x1C;
        record += 0x1C;
        if (time < *(s32 *)entry) {
            goto block_4;
        }
        goto loop_2;
    }
block_4:
    found = record - 0x1C;
    return found;
}

