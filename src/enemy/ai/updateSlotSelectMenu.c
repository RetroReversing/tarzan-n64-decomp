#include "common.h"

/* candidate 1: restore startScreenFade in case 2 else and case 3, clean switch 2 */
void func_8015FC90_code_8015FC90(void); /* matched callee */
void func_80161D0C_code_80161D0C(void); /* matched callee */
void func_80163754_code_80163754(void); /* matched callee */
void func_80163878_code_80163878(s32); /* matched callee */
void loadAssetObjectFromRecord(void *); /* matched callee */
void releaseSlotObject(s32); /* matched callee */
void setAnimTable(s32); /* matched callee */
void startScreenFade(u16, s16); /* matched callee */
s32 handleSlotSelectInput();              /* extern */
s32 func_80162FC0_code_80162FC0();              /* extern */
extern s32 D_8009E7F0;
extern s32 D_80166C3C;
extern s32 D_80166C40;
extern s32 D_80166CF4;
extern s32 D_80166EB4;
extern u32 D_8016B768;
extern s32 slotSelectIndex;
extern s32 buttonsPressed;
extern s32 followPathAt;
extern u16 screenFadeFlags;
extern s16 screenFadeTimer;
extern s32 spawnTrailEffectAtComponent;
extern s32 updatePathSegmentProgress;

/* Runs the slot-select menu state machine: screen fades, choosing a slot from the table, loading or releasing its asset. */ void updateSlotSelectMenu(void) {
    switch (D_8016B768) {
    case 0:
        if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) {
            handleSlotSelectInput();
        }
        break;
    case 1:
        if ((screenFadeTimer == 0) && (D_8009E7F0 >= 4)) {
            D_8016B768 = 2;
        }
        break;
    case 2:
        switch (*(s32 *)((u8 *)&D_80166CF4 + (slotSelectIndex * 0x1C))) {
        case -4294934511:
            D_80166C3C = 0;
            break;
        case -4294934510:
            D_80166C3C = 1;
            break;
        case -4294934509:
            D_80166C3C = 2;
            break;
        case -4294934508:
            D_80166C3C = 3;
            break;
        case -4294934507:
            D_80166C3C = 4;
            break;
        case -4294934506:
            D_80166C3C = 5;
            break;
        case -4294934504:
            D_80166C3C = 6;
            break;
        case -4294934503:
            D_80166C3C = 7;
            break;
        case -4294934502:
            D_80166C3C = 8;
            break;
        case -4294934501:
            D_80166C3C = 9;
            break;
        case -4294934500:
            D_80166C3C = 0xA;
            break;
        case -4294934499:
            D_80166C3C = 0xB;
            break;
        case -4294934498:
            D_80166C3C = 0xC;
            break;
        case -4294934495:
            D_80166C3C = 0xD;
            break;
        case -4294934496:
            D_80166C3C = 0xE;
            break;
        case -4294934494:
            D_80166C3C = 0xF;
            break;
        default:
            D_80166C3C = 0xFF;
            break;
        }
        if (D_80166C3C < 0xFF) {
            loadAssetObjectFromRecord((u8 *)&followPathAt + 0x31C + (D_80166C3C * 0x24));
            D_8016B768 = 3;
            startScreenFade(1U, 0x100);
            D_80166C40 = 0;
            D_80166EB4 = 0x190;
        } else {
            D_8016B768 = 0;
            startScreenFade(1U, 0x100);
        }
        break;
    case 3:
        if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) {
            if ((buttonsPressed & 0x4000) || (D_80166C40 == 0xFF)) {
                D_8016B768 = 4;
                startScreenFade(2U, 0x100);
            } else if ((buttonsPressed & 0x8000) || (--D_80166EB4 == 0)) {
                D_80166C40++;
                D_80166EB4 = 0x190;
            }
        }
        break;
    case 4:
        if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) {
            releaseSlotObject((s32)((u8 *)&followPathAt + 0x31C + (D_80166C3C * 0x24)));
            D_8016B768 = 0;
            startScreenFade(1U, 0x100);
            setAnimTable(0);
        }
        break;
    case 5:
        if ((screenFadeTimer == 0) && (D_8009E7F0 >= 4)) {
            func_8015FC90_code_8015FC90();
            func_80163754_code_80163754();
            func_80162FC0_code_80162FC0();
            loadAssetObjectFromRecord((u8 *)&spawnTrailEffectAtComponent + 0x2C);
            D_8016B768 = 6;
            func_80163878_code_80163878((s32)((u8 *)&updatePathSegmentProgress + 0x34));
        }
        break;
    }
    func_80161D0C_code_80161D0C();
}
