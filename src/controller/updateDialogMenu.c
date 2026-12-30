#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void requestDialogClose(void);
void playSfxAt(s32, s32, s32);
void stopAnimSceneSfx(void);
void stopAnimSceneAudio(void);
void resetRumbleState(void);
void drawPauseMenuItems(void);
void runOptionsMenuMode(s32);

extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 dialogVoiceSuppressed;
extern s32 gCheatFlags;
extern u16 dialHoldFlags;
extern s32 dialMenuIndex;
extern s32 D_80173E64;
extern void *playerAnchorNode;
extern u16 playerFlashTimer;

/* Handles the dialog choice menu each frame: moves the highlight with the d-pad, confirms
 * or cancels the chosen option, and returns 1 once the dialog closes. */
s32 updateDialogMenu(void) {
    s32 closed = 1;
    s32 maxIndex;

    if ((dialHoldFlags != 0) && (playerFlashTimer != 0)) {
        *(u16 *)((u8 *)playerAnchorNode + 2) |= 0x8000;
    }
    if (dialogVoiceSuppressed != 0) {
        return 1;
    }
    if (((dialHoldFlags & 0x100) != 0) ^ ((dialHoldFlags & 0x1) != 0)) {
        if (dialHoldFlags & 0x1) {
            resetRumbleState();
            stopAnimSceneSfx();
            playSfxAt(0xA0, 0, 0);
        } else {
            stopAnimSceneAudio();
        }
    }
    {
        u16 *p = &dialHoldFlags;
        *p &= ~0x100;
        if (*p & 0x1) {
            *p |= 0x100;
        }
        D_80173E64 = 0;
        if (*p & 0x8) {
            return 1;
        }
        if (*p & 0x800) {
            return 0;
        }
    }
    maxIndex = 1;
    if ((gCheatFlags < 0) && (gCheatFlags & 0x10000)) {
        maxIndex = 2;
    }
    {
        u16 *p = &dialHoldFlags;
        if (*p & 0x1) {
            switch (*p & 0x2004) {
            case 0:
                if ((buttonsPressed & 0x800) && (dialMenuIndex > 0)) {
                    playSfxAt(0x9D, 0, 0);
                    dialMenuIndex--;
                }
                if ((buttonsPressed & 0x400) && (dialMenuIndex < maxIndex)) {
                    playSfxAt(0x9C, 0, 0);
                    dialMenuIndex++;
                }
                if (dialMenuIndex < 0) {
                    dialMenuIndex = 0;
                }
                if (dialMenuIndex > maxIndex) {
                    dialMenuIndex = maxIndex;
                }
                if (buttonsPressed & 0x9000) {
                    u16 *q = &dialHoldFlags;
                    *q &= ~0x2004;
                    switch (dialMenuIndex) {
                    case 0:
                        *q &= ~0x1;
                        playSfxAt(0x9F, 0, 0);
                        break;
                    case 1:
                        *q |= 0x4;
                        playSfxAt(0xA1, 0, 0);
                        dialMenuIndex = 1;
                        break;
                    case 2:
                        *q |= 0x2000;
                        runOptionsMenuMode(1);
                        playSfxAt(0xA1, 0, 0);
                        dialMenuIndex = 0;
                        break;
                    }
                }
                closed = 0;
                break;
            case 4:
                if (buttonsPressed & 0x200) {
                    if (dialMenuIndex > 0) {
                        playSfxAt(0x9D, 0, 0);
                    }
                    dialMenuIndex--;
                }
                if (buttonsPressed & 0x100) {
                    if (dialMenuIndex == 0) {
                        playSfxAt(0x9C, 0, 0);
                    }
                    dialMenuIndex++;
                }
                if (dialMenuIndex < 0) {
                    dialMenuIndex = 0;
                }
                if (dialMenuIndex >= 2) {
                    dialMenuIndex = 1;
                }
                if (((buttonsHeld & 0x3000) != 0x3000) && (buttonsPressed & 0x9000)) {
                    switch (dialMenuIndex) {
                    case 0:
                        requestDialogClose();
                        break;
                    case 1:
                        {
                            u16 *r = &dialHoldFlags;
                            *r &= ~0x4;
                        }
                        dialMenuIndex = 0;
                        break;
                    }
                }
                closed = 0;
                break;
            case 0x2000:
                if (((buttonsHeld & 0x3000) != 0x3000) && (buttonsPressed & 0x9000)) {
                    switch (dialMenuIndex) {
                    case 0:
                    case 1:
                        *p &= ~0x2000;
                        dialMenuIndex = 0;
                        runOptionsMenuMode(2);
                        break;
                    }
                }
                closed = 0;
                break;
            default:
                dialHoldFlags = 1;
                dialMenuIndex = 0;
                closed = 0;
                break;
            }
        } else {
            if (((buttonsHeld & 0x3000) != 0x3000) && (buttonsPressed & 0x1000)) {
                *p = 1;
                resetRumbleState();
                dialMenuIndex = 0;
                closed = 0;
            }
        }
    }
    if (closed == 0) {
        drawPauseMenuItems();
    }
    return closed;
}

