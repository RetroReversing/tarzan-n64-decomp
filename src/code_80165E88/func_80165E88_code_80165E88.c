#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 id;
    u8 pad[0x74];
} Entry;

typedef struct {
    u8 val;
    u8 unk1;
} Item;

extern Entry dialogStepTable[];
extern Item bonusItems[];

s32 func_80165E88_code_80165E88(void) {
    s32 i = 0;
    do {
        s32 x = i * 2;
        if ((bonusItems[dialogStepTable[i].id].unk1 >> 7) != 0) {
            i++;
        } else {
            return x;
        }
    } while (i < 13);
    return 26;
}

