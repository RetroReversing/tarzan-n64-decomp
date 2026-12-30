#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
s32 countHudRowFlags();                  /* extern */
s32 countHudRowFlagsRow4(void);      /* extern */
s32 func_80165A84();                                /* extern */
extern s8 selectedEntryIndex;

/* Works out a bonus item's value from the base rate (scaled to 70%) plus a term from each of two counters; probe mode 0xD adds a flat 12 in place of the second counter. */
s32 computeBonusItemValue(void) {
    s32 total;
    s32 baseRate;

    baseRate = func_80165A84();
    total = ((baseRate * 0x46) / 100) + (countHudRowFlags() * 3);
    if (selectedEntryIndex == 0xD) {
        return total + 0xC;
    }
    return total + (countHudRowFlagsRow4() * 3);
}
