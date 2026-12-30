#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void); /* matched callee */
s32 func_80232644_code_80232010();                     /* extern */
s32 func_80232F9C_code_80232018_B42F8();        /* extern */
s32 func_802334C0_code_80232018_B42F8();        /* extern */
s32 updateActorMotion(s32);                 /* extern */
extern s32 buttonsHeld;
extern u16 targetButtonMask;
extern void *playerMeter;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C860)(void);

/* Runs one player animation step; code 6 with the action button held switches to mode 1, code 0xD resets the meter, then motion and the mode-7 check run. */ void updatePlayerAnimMode(void) {
    s32 animResult;
    u16 prevMode;

    func_802334C0_code_80232018_B42F8();
    if (func_80232644_code_80232010() == 0) {
        animResult = advanceAnimScript();
        if (animResult != 6) {
            if (animResult == 0xD) {
                *(s32 *)((s8 *)playerMeter + 0x1C) = 0x30;
                *(s32 *)((s8 *)playerMeter + 0x10) = 0x18;
            }
        } else if (buttonsHeld & targetButtonMask) {
            prevMode = playerMode;
            playerMode = 1;
            prevPlayerMode = prevMode;
            D_8023C860();
        }
        updateActorMotion(1);
        func_80232F9C_code_80232018_B42F8();
    }
}

