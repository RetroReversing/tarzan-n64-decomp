#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u8 sLevelNameTable[];
extern s16 dialogInputFlags;
extern s8 bonusTickCounter;
extern s32 sceneState;
extern s32 animSceneEntry;
extern s8 coinCount;
extern s32 score;
extern s32 timeBonusTier;
void clearBonusEntries(void);
void fadeOutDialogScene(s32 *);
void startScreenFade(u16, s16);

/* Resets the bonus round: clears the bonus entries, fades the screen, zeroes score and input, loads the coin count for the current time bonus tier, and fades out the dialog scene. */
void resetBonusRound(void) {
    clearBonusEntries();
    startScreenFade(2U, 0x100);
    dialogInputFlags = 0;
    score = 0;
    coinCount = (s8) *(u16 *)(sLevelNameTable + 0x58 + timeBonusTier * 2);
    bonusTickCounter = 0;
    fadeOutDialogScene(&animSceneEntry);
    startScreenFade(2U, 0x100);
    sceneState = 0x11;
}

