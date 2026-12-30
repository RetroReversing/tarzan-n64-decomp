#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad[0x34];
} Entry;

extern Entry dialogStepTable[];

s32 func_8015EAD4_code_8015EAD4(s32 arg0, s32 arg1) {
    s32 i = 0;
    Entry *p = dialogStepTable;
    while (p->unk0 != -1) {
        if (p->unk0 == arg0 && p->unk4 == arg1) {
            return i;
        }
        p++;
        i++;
    }
    return -1;
}

