#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 label;
    s32 *value;
    s32 kind;
    s32 mask;
    s32 unk10;
} MenuOption;

#define OPTION_KIND_TOGGLE 2
#define MODE_UPDATE 0
#define MODE_OPEN 1
#define MODE_CLOSE 2

s32 playSfxAt();
void initSlotHandles(void *arg0);
void freeObjectSlotResources(void *arg0);
void queueIdleLoadAndDrain(void *arg0);
void resetTextState(void *arg0);
void drawTextStringFont2();
extern s32 buttonsPressed;
extern s32 textFontId;
extern MenuOption optionsTable[];
extern char optionsWindow[];
extern s32 optionsSelected;
extern char D_8018FE44[];
extern char D_8018FE48[];
extern char D_8018FE4C[];

/* Options menu mode handler. MODE_OPEN sets up the window, MODE_CLOSE tears it down, and MODE_UPDATE draws the six option rows, moves the selection with the up/down buttons and toggles the highlighted bit option with the A/B buttons. */
void runOptionsMenuMode(s32 mode) {
    s32 row;

    switch (mode) {
    case MODE_OPEN:
        initSlotHandles(optionsWindow);
        queueIdleLoadAndDrain(optionsWindow);
        resetTextState(optionsWindow);
        optionsSelected = 0;
        break;
    case MODE_UPDATE:
        textFontId = 2;
        for (row = 0; (u32)row < 6U; row++) {
            s32 y = (100 + row * 12) << 16;
            drawTextStringFont2(0x78, y >> 16, optionsTable[row].label, 0xFFFFFF);
            if (optionsTable[row].kind == OPTION_KIND_TOGGLE) {
                if (*optionsTable[row].value & optionsTable[row].mask) {
                    drawTextStringFont2(0xF0, y >> 16, D_8018FE44, 0x8080FF);
                } else {
                    drawTextStringFont2(0xF0, y >> 16, D_8018FE48, 0x8080FF);
                }
            }
            if (row == optionsSelected) {
                drawTextStringFont2(0x6E, y >> 16, D_8018FE4C, 0xFFFFFF);
                drawTextStringFont2(0x10E, y >> 16, D_8018FE4C, 0xFFFFFF);
            }
        }
        if ((buttonsPressed & 0x800) && (optionsSelected > 0)) {
            optionsSelected -= 1;
            playSfxAt(0x9D, 0, 0);
        }
        if (buttonsPressed & 0x400) {
            if ((u32) optionsSelected < 5U) {
                optionsSelected += 1;
                playSfxAt(0x9C, 0, 0);
            }
        }
        if (optionsTable[optionsSelected].kind == OPTION_KIND_TOGGLE) {
            if (buttonsPressed & 0x200) {
                if (*optionsTable[optionsSelected].value & optionsTable[optionsSelected].mask) {
                    *optionsTable[optionsSelected].value &= ~optionsTable[optionsSelected].mask;
                    playSfxAt(0xA1, 0, 0);
                }
            }
            if (buttonsPressed & 0x100) {
                if (!(*optionsTable[optionsSelected].value & optionsTable[optionsSelected].mask)) {
                    *optionsTable[optionsSelected].value |= optionsTable[optionsSelected].mask;
                    playSfxAt(0xA1, 0, 0);
                }
            }
        }
        break;
    case MODE_CLOSE:
        freeObjectSlotResources(optionsWindow);
        break;
    }
}

