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

/* Returns twice the index of the first dialog step whose bonus item is not yet collected (bit 7 clear), or 26 when all 13 are collected. */ s32 findFirstUncollectedBonus(void) {
    s32 index = 0;
    do {
        s32 bonusId = index * 2;
        if ((bonusItems[dialogStepTable[index].id].unk1 >> 7) != 0) {
            index++;
        } else {
            return bonusId;
        }
    } while (index < 13);
    return 26;
}

