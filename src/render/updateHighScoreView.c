#include "common.h"

u32 Rand_Range(u32);
s32 drawHighScoreTable(void);
void fadeOutDialogScene(s32 *);
s32 pakMenuUpdate(s32);
void startSceneFadeOut(s32);
void *playSfxAt(s32, void **, void *);
void setupEntryViewport(void *, s32, s32, void *, s32);
void startScreenFade(u16, s16);
void setSelectedBonusEntry(u8 *);
void resetBonusProgressRecord(u8 *);

extern s32 animSceneEntry;
extern s32 D_80166EE4[];
extern s32 D_80166EEC[];
extern s32 D_801677A0;
extern s32 D_801677A4;
extern s32 screenFadeState;
extern s32 D_80171ED8;
extern s32 sceneState;
extern s32 sceneFadeTimer;
extern void *activeViewDesc;
extern u16 screenFadeFlags;
extern s16 screenFadeTimer;
extern u8 spawnTrailEffectAtComponent[];
extern u8 tarzanAFileBuf[];

#define VIEW_ARG (*(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40)
#define DRAW(x) setupEntryViewport(spawnTrailEffectAtComponent + 0x30, (s32)sp18, (x), VIEW_ARG, 0)

/* Draws the high score and bonus entry screen each frame and advances its fade and menu state; a nonzero arg starts the bonus record copy and plays a sound. */ void updateHighScoreView(s32 arg0) {
    s32 sp18[2];
    u8 sp20[0x80];
    u8 spA0[0x80];
    s32 temp_v0;
    s32 state;
    s32 mode;
    u8 *dst;
    u8 *src;

    sp18[0] = 0;
    sp18[1] = 0;
    if (arg0 != 0) {
        D_801677A0 = 0;
        if (D_80171ED8 != 0) {
            resetBonusProgressRecord(sp20);
            src = sp20;
            dst = tarzanAFileBuf + 2;
            do {
                *dst = *src;
                dst++;
                src++;
            } while ((u32)dst < (u32)(tarzanAFileBuf + 2 + 0x80));
            return;
        }
        playSfxAt(D_80166EE4[Rand_Range(2)], NULL, NULL);
        return;
    }
    if ((screenFadeFlags & 0x8000) && (screenFadeTimer != 0)) {
        return;
    }
    if (D_801677A0 > 0) {
        switch (D_801677A0) {
        case 1:
            break;
        case 2:
            DRAW(8);
            break;
        case 3:
            DRAW(9);
            break;
        }
    } else {
        temp_v0 = drawHighScoreTable();
        if (temp_v0 & 1) {
            DRAW(0x17);
        }
        if (temp_v0 & 2) {
            DRAW(0x18);
        }
mode = D_80171ED8 ? (D_801677A4 ? 2 : 1) : 0; state = pakMenuUpdate(mode);
        switch (state) {
        case 0x64:
            if (D_801677A4 != 0) {
                D_801677A4 = 0;
            } else {
                D_801677A0 = 1;
                startSceneFadeOut(0);
            }
            break;
        case 0x65:
            D_801677A0 = 2;
            {
                u8 *d = spA0;
                u8 *s = tarzanAFileBuf + 2;
                do {
                    *d++ = *s++;
                } while ((u32)d < (u32)(spA0 + 0x80));
            }
            setSelectedBonusEntry(spA0);
            startScreenFade(2, 0x80);
            fadeOutDialogScene(&animSceneEntry);
            screenFadeState = 1;
            sceneFadeTimer = 0x82;
            playSfxAt(D_80166EEC[Rand_Range(3)], NULL, NULL);
            sceneState = 0x28;
            break;
        case 0x66:
            D_801677A0 = 3;
            startSceneFadeOut(0);
            break;
        case 0x6E:
            D_801677A4 = 1;
            break;
        case 0x5A:
            DRAW(0);
            if (D_80171ED8 != 0) {
                DRAW(0x1E);
            }
            break;
        case 0x5B:
            DRAW(0xC);
            DRAW(0x1D);
            DRAW(0xD);
            DRAW(0x16);
            break;
        case 0x63:
            DRAW(0xC);
            DRAW(0x1C);
            DRAW(0xD);
            DRAW(0x16);
            break;
        case 0x5D:
            DRAW(0xF);
            break;
        case 0x5E:
            DRAW(0xE);
            break;
        case 0x5F:
            DRAW(0x10);
            break;
        case 0x60:
            DRAW(0x13);
            break;
        case 0x61:
            DRAW(0x14);
            break;
        case 0x62:
            DRAW(0x19);
            DRAW(0x1A);
            break;
        case 0x1:
            DRAW(5);
            break;
        case 0x2:
            DRAW(4);
            DRAW(0x1B);
            break;
        case 0x3:
            DRAW(0x1B);
            break;
        case 0x4:
            DRAW(0x1B);
            break;
        case 0xA:
            DRAW(3);
            DRAW(0x1B);
            break;
        case 0xB:
            DRAW(0xA);
            DRAW(3);
            break;
        case 0xC:
            DRAW(3);
            DRAW(0x1B);
            break;
        case 0xD:
            DRAW(0x15);
            DRAW(0x1B);
            break;
        case 0x14:
            DRAW(0x15);
            DRAW(0x11);
            break;
        }
        switch (state) {
        case 2:
        case 3:
        case 4:
        case 0xA:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0x14:
        case 0x5B:
        case 0x62:
        case 0x63:
            DRAW(7);
            break;
        }
        if (D_80171ED8 != 0) {
            if (D_801677A4 != 0) {
                DRAW(0xB);
            } else {
                DRAW(2);
            }
        } else {
            DRAW(1);
        }
    }
}
