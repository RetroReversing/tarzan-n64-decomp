#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

/* Returns 100 if every one of the 13 tracked bonus items is at 100 percent, otherwise 0. */ s32 areAllBonusItemsMaxed(void) {
    s32 entryIndex;

    for (entryIndex = 0; entryIndex < 13; entryIndex++) {
        if (bonusItems[dialogStepTable[entryIndex].id].val != 100) {
            return 0;
        }
    }
    return 100;
}

