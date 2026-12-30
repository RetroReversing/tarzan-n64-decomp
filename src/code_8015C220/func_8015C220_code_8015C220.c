#include "common.h"

void drawTextString(s16, s16, u8 *, s32);
void fadeOutDialogScene(void *);
void setEntryListMode(s32);
s32 sprintf(char *, const char *, ...);
void startScreenFade(u16, s16);
char *strcpy(char *, const char *);
s32 func_8015EAD4_code_8015EAD4(s32, s32);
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
extern s32 D_80172140;
extern s32 animSceneEntry;
extern s32 buttonsPressed;
extern s8 coinCount;
extern s32 hudRowState;
extern s8 probeMode;
extern s32 textFontId;
extern s32 timeBonusTier;

extern const char D_801690D0[];
extern const char D_801690D8[];
extern const char D_801690E4[];
extern const char D_801690F0[];
extern const char D_801690FC[];
extern const char D_80169100[];
extern const char D_8016910C[];

void func_8015C220_code_8015C220(void) {
    char buf[64];
    s32 i;
    s32 j;
    s16 y;
    s32 off;
    u16 id;

    noopActorCallbackA(D_8016686C);
    textFontId = 1;
    setEntryListMode(2);

    switch (D_80166438) {
    case 0: {
        i = 0;
        D_8016B644 = 0;
        D_8016B700[0] = 0;
        {
            s32 n = 25;
            for (j = 0; j < n; j++) {
                D_8016B648[D_8016B644][i] = D_80166404[j];
                if (D_80166404[j] == 0xFFFF) {
                    if (i > 0) {
                        i = 0;
                        D_8016B644++;
                        D_8016B700[D_8016B644] = 0;
                    }
                } else {
                    i++;
                    if (i >= 8) {
                        D_8016B648[D_8016B644][i] = 0xFFFF;
                        i = 0;
                        D_8016B644++;
                        D_8016B700[D_8016B644] = 0;
                    }
                }
            }
        }
        D_8016B648[D_8016B644][i] = 0xFFFF;
        if (i == 0) {
            D_8016B644--;
        }
        D_8016B640 = D_8016B644;
        D_8016B644 = 0;
        D_80166438 = 1;
        break;
    }
    case 1: {
        u16 (*pages)[9] = D_8016B648;
        i = 0;
        off = 0;
        y = 120;
        buf[0] = D_8016B644 + 'A';
        buf[1] = 0;
        do {
            id = *(u16 *)(off + (s32)pages[D_8016B644]);
            switch (id) {
            case 0xFF08:
                sprintf(buf, D_801690D0, D_80166918, D_801690D8);
                break;
            case 0xFF09:
                sprintf(buf, D_801690D0, D_80166918, D_801690E4);
                break;
            case 0xFF0A:
                sprintf(buf, D_801690D0, D_80166918, D_801690F0);
                break;
            case 0xFF00:
                sprintf(buf, D_801690D0, D_80166910, D_801690D8);
                break;
            case 0xFF01:
                sprintf(buf, D_801690D0, D_80166910, D_801690E4);
                break;
            case 0xFF04:
                sprintf(buf, D_801690D0, D_80166914, D_801690D8);
                break;
            case 0xFF05:
                sprintf(buf, D_801690D0, D_80166914, D_801690E4);
                break;
            case 0xFF06:
                sprintf(buf, D_801690D0, D_80166914, D_801690F0);
                break;
            case 0xFF07:
                sprintf(buf, D_801690D0, D_80166914, D_8016910C);
                break;
            case 0xFF02:
            case 0xFF03:
            case 0xFF0B:
            case 0xFF0C:
            case 0xFF0D:
            case 0xFF0E:
            case 0xFF0F:
                sprintf(buf, D_801690FC, D_80169100);
                break;
            default:
                strcpy(buf, D_801668D8[id]);
                break;
            }
            if (i == D_8016B700[D_8016B644]) {
                drawTextString(-1, y, (u8 *)buf, 0xFFFFFF);
            } else {
                drawTextString(-1, y, (u8 *)buf, 0xC8C87F);
            }
            off += 2;
            y += 12;
            i++;
        } while (*(u16 *)(off + (s32)pages[D_8016B644]) != 0xFFFF);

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
            id = D_8016B648[D_8016B644][D_8016B700[D_8016B644]];
            switch (id) {
            case 0xFF08:
                probeMode = 0x10;
                hudRowState = 0;
                break;
            case 0xFF09:
                probeMode = 0x10;
                hudRowState = 1;
                break;
            case 0xFF0A:
                probeMode = 0x10;
                hudRowState = 2;
                break;
            case 0xFF0B:
                probeMode = 0x10;
                hudRowState = 3;
                break;
            case 0xFF00:
                probeMode = 0x0E;
                hudRowState = 0;
                break;
            case 0xFF01:
                probeMode = 0x0E;
                hudRowState = 1;
                break;
            case 0xFF02:
                probeMode = 0x0E;
                hudRowState = 2;
                break;
            case 0xFF03:
                probeMode = 0x0E;
                hudRowState = 3;
                break;
            case 0xFF04:
                probeMode = 0x0F;
                hudRowState = 0;
                break;
            case 0xFF05:
                probeMode = 0x0F;
                hudRowState = 1;
                break;
            case 0xFF06:
                probeMode = 0x0F;
                hudRowState = 2;
                break;
            case 0xFF07:
                probeMode = 0x0F;
                hudRowState = 3;
                break;
            default:
                probeMode = id;
                hudRowState = 0;
                break;
            }
            bonusTickCounter = func_8015EAD4_code_8015EAD4(probeMode, hudRowState);
            coinCount = *(u16 *)((u8 *)D_80049A68 + timeBonusTier * 2);
            dialogVoiceSuppressed = 0;
            fadeOutDialogScene(&animSceneEntry);
            startScreenFade(2, 0x100);
            D_80172140 = 0x11;
        }
        break;
    }
    }
}
