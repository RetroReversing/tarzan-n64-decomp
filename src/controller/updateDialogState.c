#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern unsigned char D_800DD224;
s32 startScreenFade();
s32 fadeOutDialogScene();
s32 resetRumbleState();
s32 resetPlayerAndHud();
extern s32 screenFadeStageCount;
extern u16 screenFadeFlags;
extern s16 screenFadeTimer;
extern s32 gCheatFlags;
extern char hudRowFlags[];
extern u16 dialogInputFlags;
extern u16 dialHoldFlags;
extern u8 coinCount;
extern char animSceneEntry[];
extern s32 dialState;
extern s32 dialHoldTimer;

/* Steps the dialog state machine once per frame: waits for input, counts down the hold timer, and resets the input latch. */ void updateDialogState(void) {
    u8 newCoinCount;

    switch (dialState) {
    case 9:
        if (!(screenFadeFlags & 0x8000)) {
            dialState = 8;
            return;
        }
        return;
    case 8:
        if (dialogInputFlags & 0x8000) {
            fadeOutDialogScene(animSceneEntry);
            resetRumbleState();
            startScreenFade(2, 0xB4);
            dialState = 0xA;
            dialHoldFlags |= 8;
            return;
        }
        break;
    case 10:
        if ((screenFadeTimer == 0) && (screenFadeStageCount >= 4)) {
            if ((dialogInputFlags & 0x8002) == 0x8002) {
                goto block_25;
            }
            if ((dialogInputFlags & 0x8001) == 0x8001) {
                goto block_19;
            }
            if (!(gCheatFlags & 0x100)) {
                newCoinCount = coinCount - 1;
                coinCount = newCoinCount;
                if ((s8) newCoinCount < 0) {
                    dialogInputFlags = 0x8080;
                }
            }
            if ((dialogInputFlags & 0x8001) != 0x8001) {
                goto set_1e;
            }
block_19:
            if (gCheatFlags & 2) {
                D_800DD224 = (u8) (D_800DD224 | 0xF);
            }
block_25:
            dialHoldFlags |= 0x10;
            return;
set_1e:
            dialHoldTimer = 0x1E;
            dialState = 0x10;
            return;
        }
        break;
    case 16:
        if (dialHoldTimer != 0) {
            dialHoldTimer -= 1;
            return;
        }
        {
            u16 *pressedFlags = &dialogInputFlags;

            if ((*pressedFlags & 0x8080) == 0x8080) {
                dialHoldFlags |= 0x10;
                  return;
            }
            resetPlayerAndHud();
            startScreenFade(1, 0xB4);
            *pressedFlags = 0;
            dialState = 9;
        }
        break;
    }
}

