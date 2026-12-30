#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void collectCoin(void);
extern s16 angleSinTable;
extern s32 coinHudBaseX;
extern s32 coinGoalReached;
extern s32 coinMeterAngle;
extern s32 coinMeterAmp;
extern s32 coinMeterShown;
extern s32 coinMeterActive;
extern s32 coinsCollected;
extern s32 healthBarSegs;
extern s32 D_8019085C;
extern s32 D_80190862;
extern s32 D_80190B28;
extern s16 D_80190B34;
extern s32 D_80190B60;
extern s16 D_80190B6E;
extern s16 D_80190B72;
extern s8 D_80190B7C;
extern s8 D_80190B7D;
extern s32 coinsNeeded;

/* Updates the coin meter HUD while active: eases the shown fill toward the coins collected, wobbles the meter, and redraws its segments. */ void updateCoinMeterHud(void) {
    s32 wobbleX;
    s32 partialFill;
    s32 meterTarget;
    s32 wobbleDelta;
    s32 newAngle;
    s32 segIdx;
    s32 rowOffset;
    s32 segOffset;
    s32 emptySegOffset;

    if (coinMeterActive != 0) {
        meterTarget = (s32) (coinsCollected * 0x60) / coinsNeeded;
        if (coinMeterShown < meterTarget) {
            coinMeterShown += 1;
        }
        if (coinGoalReached == 0) {
            if (meterTarget >= 0x5F) {
                coinGoalReached = 1;
                coinMeterActive = 0;
                collectCoin();
            }
        }
        wobbleDelta = coinMeterAmp * *((s16 *)((s8 *)&angleSinTable + ((coinMeterAngle & 0xFFF) * 4)));
        newAngle = (coinMeterAngle + 0x200) & 0xFFF;
        coinMeterAngle = newAngle;
        wobbleX = coinHudBaseX + (wobbleDelta >> 0xC);
        if (newAngle == 0) {
            coinMeterAmp = (s32) coinMeterAmp >> 1;
        }
        segIdx = 6;
        if (coinMeterAmp < 4) {
            coinMeterAmp = 0;
        }
        rowOffset = 0x460;
        D_80190B34 = wobbleX - 0x18;
        D_80190B28 = 0x8022;
        do {
            *((s16 *)((s8 *)&D_8019085C + rowOffset)) = wobbleX;
            segIdx -= 1;
            rowOffset -= 0x38;
        } while (segIdx >= 0);
        for (segIdx = 1; segIdx < (coinMeterShown >> 4) + 1; segIdx++) {
            segOffset = (segIdx * 0x38) + 0x310;
            *((s32 *)((s8 *)&healthBarSegs + segOffset)) = 0x8002;
            *((s16 *)((s8 *)&D_80190862 + segOffset)) = 0x10;
        }
        partialFill = coinMeterShown & 0xF;
        if (partialFill != 0) {
            D_80190B60 = 0x8022;
            D_80190B6E = (0xC2 - (segIdx - 1) * 0x10) - partialFill;
            D_80190B72 = partialFill;
            D_80190B7D = 0xF - partialFill;
            D_80190B7C = 0;
        }
        for (; segIdx < 7; segIdx++) {
            emptySegOffset = (segIdx * 0x38) + 0x310;
            *((s32 *)((s8 *)&healthBarSegs + emptySegOffset)) = 0x802B;
            *((s16 *)((s8 *)&D_80190862 + emptySegOffset)) = 0x10;
        }
    }
}

