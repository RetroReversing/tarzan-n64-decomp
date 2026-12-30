#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 val;
    u8 unk7 : 1;
    u8 bits : 6;
    u8 unk0 : 1;
} BonusItem;

typedef struct {
    u8 unk[4];
    u8 pad4 : 4;
    u8 lo4 : 4;
    u8 pad5 : 2;
    u8 lo6 : 6;
} HudRow;

typedef struct {
    u32 pad : 25;
    u32 bits : 6;
    u32 unk0 : 1;
} BonusFlagsWord;

typedef struct {
    u8 pad[0x18];
    BonusFlagsWord flags;
} BonusTableView;

s32 areAllBonusItemsMaxed(void);
s32 computeBonusItemValue(void);
extern u8 bonusTickCounter;
extern BonusItem bonusItems[];
extern HudRow hudRowFlags;
extern s8 selectedEntryIndex;
extern s32 timeBonusTier;
extern u32 score[];

/* Records the current probe's bonus: wraps score, marks the item found, fills its value if unset, sets the time-tier bits when the row is complete, then advances the tick counter. */ void recordProbeBonus(void) {
    score[0] %= 100;
    bonusItems[selectedEntryIndex].unk7 = 1;
    if (bonusItems[selectedEntryIndex].val != 100) {
        bonusItems[selectedEntryIndex].val = computeBonusItemValue();
    }
    if (areAllBonusItemsMaxed() != 0) {
        ((BonusTableView *)bonusItems)->flags.bits |= 1 << (timeBonusTier + 3);
    }
    if (hudRowFlags.lo6 == 0x3F) {
        bonusItems[selectedEntryIndex].bits |= 1 << timeBonusTier;
    }
    bonusTickCounter++;
    if ((bonusTickCounter & 1) && (hudRowFlags.lo4 != 0xF)) {
        bonusTickCounter++;
    }
}

