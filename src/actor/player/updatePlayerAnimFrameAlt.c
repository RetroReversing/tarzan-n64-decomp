#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void func_802334C0_code_80232018_B42F8(void);
extern void steerPlayerTowardContact(void);
extern void updateActorMotion(s32);
extern void func_80232F9C_code_80232018_B42F8(void);
extern s32 func_80232644_code_80232010(void);
extern s32 func_8023234C_code_80232018_B42F8(void);
extern s32 func_80232848_code_80232018_B42F8(void);
extern void advanceAnimScript(void);

extern u16 playerAnimId;
extern u16 playerStatusFlags;
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C9D0)(void);

static inline s32 helper_mode_2f(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (buttonsHeld & 0x100000) {
        prevPlayerMode = playerMode;
        playerMode = 0x2F;
        D_8023C9D0();
        return 1;
    }
    return 0;
}

/* Per-frame player update for the anim 0x20 state: runs the contact steering, motion and hit steps first, then tries each input-driven mode change in turn and stops at the first that takes. Otherwise clears the button latches. Then advances the anim script. */ void updatePlayerAnimFrameAlt(void) {
    func_802334C0_code_80232018_B42F8();
    steerPlayerTowardContact();
    updateActorMotion(1);
    func_80232F9C_code_80232018_B42F8();
    if (playerAnimId == 0x20) {
        if (func_80232644_code_80232010() != 0) {
            return;
        }
        if (func_8023234C_code_80232018_B42F8() != 0) {
            return;
        }
        if (func_80232848_code_80232018_B42F8() != 0) {
            return;
        }
        if (helper_mode_2f()) {
            return;
        }
    } else {
        if (buttonsPressed & 0x200000) {
            buttonLatchFlags &= 0xFFDFFFFF;
        }
        if (buttonsPressed & toggleButtonMask) {
            buttonLatchFlags &= ~toggleButtonMask;
        }
        buttonLatchFlags &= 0xFFEFFFFF;
    }
    advanceAnimScript();
}

