#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsPressed;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C970)(void);

void func_802334C0_code_80232018_B42F8(void);
s32 func_80232EBC_code_80232018_B42F8(void);
void updateActorMotion(s32);
s32 func_80232F9C_code_80232018_B42F8(void);
s32 advanceAnimScript(void);

static __inline__ s32 tryEnterMode35(void) {
    u16 prevMode;

    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (buttonsPressed & 0x200000) {
        prevMode = playerMode;
        playerMode = 0x23;
        prevPlayerMode = prevMode;
        D_8023C970();
        return 1;
    }
    return 0;
}

/* Per-frame player update: plays the hurt sound cooldown, then tries the hold-to-enter mode 34 and anchored mode 7 transitions. If neither fires, it updates motion and advances the anim script. */ void updatePlayerMainFrame(void) {
    func_802334C0_code_80232018_B42F8();
    if (!func_80232EBC_code_80232018_B42F8() && !tryEnterMode35()) {
        updateActorMotion(1);
        func_80232F9C_code_80232018_B42F8();
        advanceAnimScript();
    }
}

