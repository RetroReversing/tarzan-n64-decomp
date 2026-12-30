#include "common_local_source_296352746144.h"

extern s32 dialogVoiceSuppressed;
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
extern char gIdleModeTable[];
extern s32 D_80168820;

typedef struct {
    char pad0[0x4];
    s32 modeIndex;
} ButtonsPressed;
extern ButtonsPressed buttonsPressed;

/* Idle menu cycle: after 1001 idle frames, advances the mode index (0-2), loads that mode's three row values and starts a screen fade. Then runs the per-frame update. */
void updateIdleModeCycle(void *arg0) {
    if (menuIdleFrames >= 0x3E9) {
        menuIdleFrames = 0;
        D_80168820 = 0;
        buttonsPressed.modeIndex++;
        if (buttonsPressed.modeIndex >= 3) {
            buttonsPressed.modeIndex = 0;
        }
        bonusTickCounter = func_8015EAD4_code_8015EAD4(*(s32 *)(D_8005A16C + buttonsPressed.modeIndex * 0xC), 0);
        hudRowState = *(s32 *)(D_8005A170 + buttonsPressed.modeIndex * 0xC);
        dialogVoiceSuppressed = *(s32 *)(gIdleModeTable + buttonsPressed.modeIndex * 0xC);
        fadeOutDialogScene(&animSceneEntry);
        startScreenFade(2U, 0x100);
        D_80172140 = 0x12;
    }
    func_80163904_code_80163904(arg0);
}
