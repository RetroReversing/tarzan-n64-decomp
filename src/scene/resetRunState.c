#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern u16 gStartingCoins;
extern s32 displayConfigVariant;
extern s32 gCheatFlags;
extern s32 hudRowFlags;
extern s8 timerFrameRate;
extern s32 hudAllRowsFlag;
extern s16 dialogInputFlags;
extern s16 dialHoldFlags;
extern s16 viewportWidth;
extern s32 timeBonusTier;
extern s8 selectedEntryIndex;
extern s8 coinCount;
extern s8 bonusTickCounter;
extern s32 score;

/**
 * Resets the run's score, coins and timers.
 */
void resetRunState(void) {
    s8 timerStart;
    u16 startCoins;
    s32 modeFlag;

    startCoins = gStartingCoins;
    modeFlag = displayConfigVariant;
    gCheatFlags = 0;
    hudRowFlags = 0;
    timeBonusTier = selectedEntryIndex = 1;
    bonusTickCounter = -1;
    hudAllRowsFlag = 0;
    dialogInputFlags = 0;
    score = 0;
    viewportWidth = 0x200;
    dialHoldFlags = 0;
    coinCount = (s8) startCoins;
    timerStart = 0x3C;
    if (modeFlag == 1) {
        timerStart = 0x32;
    }
    timerFrameRate = timerStart;
}

