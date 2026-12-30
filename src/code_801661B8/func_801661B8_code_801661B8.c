#include "common.h"

void fadeOutDialogScene(void *);
void * playSfxAt(s32, void **, void *);
void startScreenFade(u16, s16);
extern u8 D_80049A74[];
extern s32 animSceneEntry;
extern s8 bonusTickCounter;
extern u8 D_800DD259[];
extern s32 D_8016DC30;
extern s32 D_8016DC48;
extern s32 D_80172140;
extern s32 inputSlotMask;
extern s32 inputSlotRaw;

void func_801661B8_code_801661B8(void) {
    s32 t;

    if (D_8016DC30 == 0) {
        if (inputSlotRaw & inputSlotMask & 0x8000) {
            playSfxAt(0xA1, NULL, NULL);
            if ((D_8016DC48 * 2) < 0x19) {
                D_8016DC30 = 1;
                bonusTickCounter = D_8016DC48 * 2;
                fadeOutDialogScene(&animSceneEntry);
                startScreenFade(2U, 0x100);
                D_80172140 = 0x11;
            } else {
                D_80172140 = 0x26;
                startScreenFade(2U, 0x80);
                fadeOutDialogScene(&animSceneEntry);
            }
        }
        if ((inputSlotRaw & inputSlotMask & 0x800) && (D_8016DC48 > 0)) {
            D_8016DC48 -= 1;
            playSfxAt(0x9D, NULL, NULL);
        }
        if (inputSlotRaw & inputSlotMask & 0x400) {
            t = D_8016DC48 * 2;
            if ((t < 0x1A) && (((u8) D_800DD259[(*(s32 *)(D_80049A74 + t * 0x3C)) * 2] >> 7) != 0)) {
                D_8016DC48 += 1;
                playSfxAt(0x9D, NULL, NULL);
            }
        }
    }
}
