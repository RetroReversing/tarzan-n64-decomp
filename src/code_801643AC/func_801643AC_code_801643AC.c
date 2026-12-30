#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 D_800DD1F0;
extern s32 hudRowState;
extern s8 bonusTickCounter;
extern s32 animSceneEntry;
extern s32 menuIdleFrames;
extern s32 D_80172140;
void fadeOutDialogScene(s32 *);
void func_80163904_code_80163904(void *);
void startScreenFade(u16 fadeFlags, s16 fadeRate);
s32 func_8015EAD4_code_8015EAD4(s32, s32);
extern char D_8005A16C[];
extern char D_8005A170[];
extern char D_8005A174[];
extern s32 D_80168820;

typedef struct {
    char pad0[0x4];
    s32 m4;
} ButtonsPressed;
extern ButtonsPressed buttonsPressed;

void func_801643AC_code_801643AC(void *arg0) {
    if (menuIdleFrames >= 0x3E9) {
        menuIdleFrames = 0;
        D_80168820 = 0;
        buttonsPressed.m4++;
        if (buttonsPressed.m4 >= 3) {
            buttonsPressed.m4 = 0;
        }
        bonusTickCounter = func_8015EAD4_code_8015EAD4(*(s32 *)(D_8005A16C + buttonsPressed.m4 * 0xC), 0);
        hudRowState = *(s32 *)(D_8005A170 + buttonsPressed.m4 * 0xC);
        D_800DD1F0 = *(s32 *)(D_8005A174 + buttonsPressed.m4 * 0xC);
        fadeOutDialogScene(&animSceneEntry);
        startScreenFade(2U, 0x100);
        D_80172140 = 0x12;
    }
    func_80163904_code_80163904(arg0);
}

