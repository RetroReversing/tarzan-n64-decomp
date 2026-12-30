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

s32 areAllBonusItemsMaxed(void) {
    s32 i;

    for (i = 0; i < 13; i++) {
        if (bonusItems[dialogStepTable[i].id].val != 100) {
            return 0;
        }
    }
    return 100;
}

