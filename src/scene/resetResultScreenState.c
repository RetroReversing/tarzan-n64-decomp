#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void initFontSystem(s32);
void setEntryListMode(s32);
s32 showHighScoreResult(s32);
void noopActorCallbackA(void *);
extern s32 D_80166EE0;
extern s32 screenFadeState;
extern s32 bonusMenuState;
extern s32 camTargetSlots;
extern u8 followPathAt[];
extern s32 textFontId;

/* Resets the result/high-score screen state: clears the fade and menu flags, redraws the font and entry list, and shows the result once. */ void resetResultScreenState(void) {
    bonusMenuState = 0;
    screenFadeState = 0;
    D_80166EE0 = -1;
    initFontSystem(0);
    noopActorCallbackA(followPathAt + 0x1CC);
    textFontId = 1;
    setEntryListMode(2);
    showHighScoreResult(1);
    *(s32 *)((u8 *)&camTargetSlots + 0xC) = 0x280;
}

