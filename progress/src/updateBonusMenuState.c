u32 Rand_Range(u32);
void fadeOutDialogScene(s32 *);
s32 func_8015CC30_code_8015CC30(s32, s32 *, s32 *);
s32 func_8015CC38_code_8015CC38(void);
s32 isSlotLive(s32);
void startSceneFadeOut(s32);
void requestMenuScreen(s32);
void *playSfxAt(s32, void **, void *);
void startScreenFade(u16, s16);
void setSelectedBonusEntry(void *);
void updateBonusProgressText(void);
void func_80162FB8_code_80162FB8(void);

extern s32 animSceneEntry;
extern s32 queuedSfxBlockTimer;
extern u16 dialogInputFlags;
extern s8 bonusTickCounter;
extern s32 D_80166714;
extern s32 D_8016671C;
extern s32 D_80166EE0;
extern s32 D_80166EE4[];
extern s32 D_80166EF8[];
extern s32 D_80166EFC[];
extern s32 D_80166F04[];
extern s32 D_80166F08[];
extern s32 screenFadeState;
extern s32 D_8016DC40;
extern s32 D_8016DC54;
extern s32 bonusMenuState;
extern s32 D_80171ED8;
extern s32 D_80172140;
extern u8 D_80172150[];
extern s32 sceneFadeTimer;
extern s32 D_8017474C;
extern s32 inputSlotMask;
extern s32 inputSlotRaw;
extern u8 isItemNearSegment[];
extern u8 stepPathFollower[];
extern u8 updateProbeActor[];

/* Per-frame update for the bonus menu: runs the fade-out wait, then steps through bonusMenuState to handle menu input, entry selection, sound and the bonus result timers. */ void updateBonusMenuState(void) {
    s32 resultA;
    s32 resultB;

    if (screenFadeState != 0) {
        if (queuedSfxBlockTimer <= 0) {
            if (bonusTickCounter >= 0 && dialogInputFlags == 0x8001) {
                requestMenuScreen((s32)(updateProbeActor + 0xA8));
            } else {
                requestMenuScreen((s32)(stepPathFollower + 0xD4));
            }
        }
        return;
    }

    if (D_80166714 == 0 && bonusMenuState != 5) {
        D_80166EE0 = -1;
        if (bonusMenuState == 4) {
            sceneFadeTimer = 0x78;
            bonusMenuState = 5;
            return;
        }
        bonusMenuState = 0;
        if ((inputSlotRaw & inputSlotMask) & 8) {
            startSceneFadeOut(0);
        }
        return;
    }

    switch (bonusMenuState) {
    case 0:
        if (D_80166714 == 3) {
            bonusMenuState = 1;
            return;
        }
        if (D_80166714 == 2) {
            if (D_80166EE0 == -1) {
                D_80166EE0 = 0;
            }
            if ((inputSlotRaw & inputSlotMask) & 8) {
                startSceneFadeOut(0);
                return;
            }
            if ((inputSlotRaw & inputSlotMask) & 2) {
                if (D_80171ED8 != 0) {
                    playSfxAt(0xA1, NULL, NULL);
                    if (*(s32 *)(D_80172150 + D_80166EE0 * 0x288) != 0 &&
                        *(s32 *)(D_80172150 + D_80166EE0 * 0x288) != 4) {
                        playSfxAt(D_80166EF8[Rand_Range(1U)], NULL, NULL);
                        bonusMenuState = 8;
                        return;
                    }
                    playSfxAt(D_80166F08[Rand_Range(4U)], NULL, NULL);
                    updateBonusProgressText();
                    return;
                }
                if (*(s32 *)(D_80172150 + D_80166EE0 * 0x288) != 0 &&
                    *(s32 *)(D_80172150 + D_80166EE0 * 0x288) != 4) {
                    playSfxAt(0xA1, NULL, NULL);
                    if (isSlotLive(D_80166EE0) != 0) {
                        playSfxAt(D_80166EE4[Rand_Range(2U)], NULL, NULL);
                        bonusMenuState = 7;
                        return;
                    }
                    bonusMenuState = 6;
                    D_8017474C = 0xB4;
                    return;
                }
                playSfxAt(0x90, NULL, NULL);
                return;
            }
            func_80162FB8_code_80162FB8();
            return;
        }
        D_80166EE0 = -1;
        return;
    case 7:
        if ((inputSlotRaw & inputSlotMask & 0x9000) && isSlotLive(D_80166EE0) != 0) {
            playSfxAt(0xA1, NULL, NULL);
            playSfxAt(0x82A8, NULL, NULL);
            setSelectedBonusEntry(isItemNearSegment + 0xFC + D_80166EE0 * 0x288);
            startScreenFade(2U, 0x80);
            fadeOutDialogScene(&animSceneEntry);
            screenFadeState = 1;
            D_80172140 = 0x28;
            return;
        }
        if (inputSlotRaw & inputSlotMask & 8) {
            playSfxAt(0x9C, NULL, NULL);
            bonusMenuState = 0;
        }
        return;
    case 6:
        if (--D_8017474C == -1) {
            bonusMenuState = 0;
        }
        if (inputSlotRaw & inputSlotMask & 8) {
            bonusMenuState = 0;
        }
        return;
    case 5:
        if (--sceneFadeTimer <= 0) {
            bonusMenuState = 0;
        }
        return;
    case 1:
        D_80166EE0 = -1;
        if (D_80171ED8 != 0) {
            if ((inputSlotRaw & inputSlotMask) & 8) {
                startSceneFadeOut(0);
                return;
            }
            if ((inputSlotRaw & inputSlotMask) & 0x9000) {
                bonusMenuState = 2;
                D_8016DC40 = 2;
                return;
            }
        } else {
            if ((inputSlotRaw & inputSlotMask) & 8) {
                startSceneFadeOut(0);
            }
        }
        return;
    case 9:
        if ((inputSlotRaw & inputSlotMask) & 8) {
            startSceneFadeOut(0);
        }
        return;
    case 2:
        if (D_8016DC40 == 0 || --D_8016DC40 == 0) {
            if (func_8015CC30_code_8015CC30(0, &resultA, &resultB) != 0) {
                if (func_8015CC38_code_8015CC38() == 0) {
                    D_80166EE0 = 0;
                    updateBonusProgressText();
                    return;
                }
                playSfxAt(0x90, NULL, NULL);
                bonusMenuState = 3;
                D_8016DC54 = 0x100;
                return;
            }
        }
        return;
    case 3:
        if (--D_8016DC54 == -1 || (inputSlotRaw & inputSlotMask & 0xFFFF)) {
            bonusMenuState = 0;
        }
        return;
    case 4:
        if (D_8016671C == 3) {
            bonusMenuState = 0;
        } else if (D_8016671C == 4) {
            playSfxAt(0x90, NULL, NULL);
            bonusMenuState = 5;
            sceneFadeTimer = 0x78;
        }
        return;
    case 8:
        if ((inputSlotRaw & inputSlotMask) & 0x9000) {
            playSfxAt(0xA1, NULL, NULL);
            playSfxAt(D_80166EFC[Rand_Range(2U)], NULL, NULL);
            updateBonusProgressText();
            return;
        }
        if ((inputSlotRaw & inputSlotMask) & 8) {
            playSfxAt(0x9C, NULL, NULL);
            playSfxAt(D_80166F04[Rand_Range(1U)], NULL, NULL);
            bonusMenuState = 0;
        }
        return;
    }
}
