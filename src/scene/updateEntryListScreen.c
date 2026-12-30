#include "common.h"

void drawTextString(s16, s16, u8 *, s32);
void fadeOutDialogScene(void *);
void setEntryListMode(s32);
s32 sprintf(char *, const char *, ...);
void startScreenFade(u16, s16);
char *strcpy(char *, const char *);
s32 findDialogStepIndex(s32, s32);
void noopActorCallbackA(void *);

extern u16 D_80049A68[];
extern s32 dialogVoiceSuppressed;
extern s8 bonusTickCounter;
extern s32 D_80166438;
extern u16 D_80166404[];
extern u8 D_8016686C[];
extern char *D_801668D8[];
extern s32 D_80166910;
extern s32 D_80166914;
extern s32 D_80166918;
extern s32 D_8016B640;
extern s32 D_8016B644;
extern u16 D_8016B648[][9];
extern s32 D_8016B700[];
extern s32 sceneState;
extern s32 animSceneEntry;
extern s32 buttonsPressed;
extern s8 coinCount;
extern s32 hudRowFlags;
extern s8 selectedEntryIndex;
extern s32 textFontId;
extern s32 timeBonusTier;

extern const char D_801690D0[];
extern const char D_801690D8[];
extern const char D_801690E4[];
extern const char D_801690F0[];
extern const char D_801690FC[];
extern const char D_80169100[];
extern const char D_8016910C[];

/* Entry list screen: first call builds the page table from D_80166404; later calls draw the current page and handle d-pad, select and confirm input. */ void updateEntryListScreen(void) {
    char label[64];
    s32 row;
    s32 idx;
    s16 textY;
    s32 byteOff;
    u16 entryId;

    noopActorCallbackA(D_8016686C);
    textFontId = 1;
    setEntryListMode(2);

    switch (D_80166438) {
    case 0: {
        row = 0;
        D_8016B644 = 0;
        D_8016B700[0] = 0;
        {
            s32 n = 25;
            for (idx = 0; idx < n; idx++) {
                D_8016B648[D_8016B644][row] = D_80166404[idx];
                if (D_80166404[idx] == 0xFFFF) {
                    if (row > 0) {
                        row = 0;
                        D_8016B644++;
                        D_8016B700[D_8016B644] = 0;
                    }
                } else {
                    row++;
                    if (row >= 8) {
                        D_8016B648[D_8016B644][row] = 0xFFFF;
                        row = 0;
                        D_8016B644++;
                        D_8016B700[D_8016B644] = 0;
                    }
                }
            }
        }
        D_8016B648[D_8016B644][row] = 0xFFFF;
        if (row == 0) {
            D_8016B644--;
        }
        D_8016B640 = D_8016B644;
        D_8016B644 = 0;
        D_80166438 = 1;
        break;
    }
    case 1: {
        u16 (*pages)[9] = D_8016B648;
        row = 0;
        byteOff = 0;
        textY = 120;
        label[0] = D_8016B644 + 'A';
        label[1] = 0;
        do {
            entryId = *(u16 *)(byteOff + (s32)pages[D_8016B644]);
            switch (entryId) {
            case 0xFF08:
                sprintf(label, D_801690D0, D_80166918, D_801690D8);
                break;
            case 0xFF09:
                sprintf(label, D_801690D0, D_80166918, D_801690E4);
                break;
            case 0xFF0A:
                sprintf(label, D_801690D0, D_80166918, D_801690F0);
                break;
            case 0xFF00:
                sprintf(label, D_801690D0, D_80166910, D_801690D8);
                break;
            case 0xFF01:
                sprintf(label, D_801690D0, D_80166910, D_801690E4);
                break;
            case 0xFF04:
                sprintf(label, D_801690D0, D_80166914, D_801690D8);
                break;
            case 0xFF05:
                sprintf(label, D_801690D0, D_80166914, D_801690E4);
                break;
            case 0xFF06:
                sprintf(label, D_801690D0, D_80166914, D_801690F0);
                break;
            case 0xFF07:
                sprintf(label, D_801690D0, D_80166914, D_8016910C);
                break;
            case 0xFF02:
            case 0xFF03:
            case 0xFF0B:
            case 0xFF0C:
            case 0xFF0D:
            case 0xFF0E:
            case 0xFF0F:
                sprintf(label, D_801690FC, D_80169100);
                break;
            default:
                strcpy(label, D_801668D8[entryId]);
                break;
            }
            if (row == D_8016B700[D_8016B644]) {
                drawTextString(-1, textY, (u8 *)label, 0xFFFFFF);
            } else {
                drawTextString(-1, textY, (u8 *)label, 0xC8C87F);
            }
            byteOff += 2;
            textY += 12;
            row++;
        } while (*(u16 *)(byteOff + (s32)pages[D_8016B644]) != 0xFFFF);

        if (buttonsPressed & 0x800) {
            if (D_8016B700[D_8016B644] > 0) {
                D_8016B700[D_8016B644]--;
            }
        }
        if (buttonsPressed & 0x400) {
            if (D_8016B648[D_8016B644][D_8016B700[D_8016B644] + 1] != 0xFFFF) {
                D_8016B700[D_8016B644]++;
            }
        }
        if (buttonsPressed & 0x200) {
            if (D_8016B644 > 0) {
                D_8016B644--;
            }
        }
        if (buttonsPressed & 0x100) {
            if (D_8016B644 < D_8016B640) {
                D_8016B644++;
            }
        }
        if (buttonsPressed & 0x8000) {
            entryId = D_8016B648[D_8016B644][D_8016B700[D_8016B644]];
            switch (entryId) {
            case 0xFF08:
                selectedEntryIndex = 0x10;
                hudRowFlags = 0;
                break;
            case 0xFF09:
                selectedEntryIndex = 0x10;
                hudRowFlags = 1;
                break;
            case 0xFF0A:
                selectedEntryIndex = 0x10;
                hudRowFlags = 2;
                break;
            case 0xFF0B:
                selectedEntryIndex = 0x10;
                hudRowFlags = 3;
                break;
            case 0xFF00:
                selectedEntryIndex = 0x0E;
                hudRowFlags = 0;
                break;
            case 0xFF01:
                selectedEntryIndex = 0x0E;
                hudRowFlags = 1;
                break;
            case 0xFF02:
                selectedEntryIndex = 0x0E;
                hudRowFlags = 2;
                break;
            case 0xFF03:
                selectedEntryIndex = 0x0E;
                hudRowFlags = 3;
                break;
            case 0xFF04:
                selectedEntryIndex = 0x0F;
                hudRowFlags = 0;
                break;
            case 0xFF05:
                selectedEntryIndex = 0x0F;
                hudRowFlags = 1;
                break;
            case 0xFF06:
                selectedEntryIndex = 0x0F;
                hudRowFlags = 2;
                break;
            case 0xFF07:
                selectedEntryIndex = 0x0F;
                hudRowFlags = 3;
                break;
            default:
                selectedEntryIndex = entryId;
                hudRowFlags = 0;
                break;
            }
            bonusTickCounter = findDialogStepIndex(selectedEntryIndex, hudRowFlags);
            coinCount = *(u16 *)((u8 *)D_80049A68 + timeBonusTier * 2);
            dialogVoiceSuppressed = 0;
            fadeOutDialogScene(&animSceneEntry);
            startScreenFade(2, 0x100);
            sceneState = 0x11;
        }
        break;
    }
    }
}
