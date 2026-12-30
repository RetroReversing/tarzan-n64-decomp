#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 clearBonusEntries(s32);
extern s32 currentAnimIndex;
extern s32 controlSchemeIndex;
extern s32 timeBonusTier;
extern u8 D_800DD250[];
extern s8 bonusTickCounter;
extern s32 D_800E3220;

/* Resets the time-bonus tier and counters, clears the flag bits of the 22 bonus entries, then calls clearBonusEntries. */ void resetBonusState(void) {
    s32 count;
    u8 *flag;
    u8 *table;

    count = 0;
    table = D_800DD250;
    flag = table + 9;
    D_800E3220 = 0;
    *table = 0;
    timeBonusTier = 1;
    currentAnimIndex = 2;
    bonusTickCounter = -1;
    controlSchemeIndex = 0;
    do {
        count += 1;
        *flag &= 0x81;
        flag += 2;
    } while (count < 0x16);
    clearBonusEntries(count);
}

