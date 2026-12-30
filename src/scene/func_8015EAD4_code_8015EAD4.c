#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad[0x34];
} Entry;

extern Entry dialogStepTable[];

/* Scans dialogStepTable (ended by a -1 id) for the row whose two ids match stepId and variant; returns its index, or -1 if none. */ s32 func_8015EAD4_code_8015EAD4(s32 stepId, s32 variant) {
    s32 index = 0;
    Entry *entry = dialogStepTable;
    while (entry->unk0 != -1) {
        if (entry->unk0 == stepId && entry->unk4 == variant) {
            return index;
        }
        entry++;
        index++;
    }
    return -1;
}

