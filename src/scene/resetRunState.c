#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern u16 D_80049A6A;
extern s32 startupConfigVariant;
extern s32 D_800DD21C;
extern s32 hudRowState;
extern s8 timerFrameRate;
extern s32 D_800DD228;
extern s16 D_800DD22C;
extern s16 dialHoldFlags;
extern s16 viewportWidth;
extern s32 timeBonusTier;
extern s8 probeMode;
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

    startCoins = D_80049A6A;
    modeFlag = startupConfigVariant;
    D_800DD21C = 0;
    hudRowState = 0;
    timeBonusTier = probeMode = 1;
    bonusTickCounter = -1;
    D_800DD228 = 0;
    D_800DD22C = 0;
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

