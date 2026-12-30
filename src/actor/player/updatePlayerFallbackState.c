#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 advanceAnimScript();
extern s32 updateActorMotion(s32);
extern s32 tryAnchorStep();
extern s32 func_8023232C_code_80232010();
extern s32 func_80232530_code_80232010();
extern s32 func_802326A8_code_80232010();
extern s32 func_80232A20_code_80232010();
extern s32 func_80232C1C_code_80232010();
extern s32 func_80232CAC_code_80232010();
extern s32 func_80233730_code_80232010();
extern s32 buttonLatchFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*playerIdleEnterHook)(void);

/* Per-frame player fallback: after the special-input handlers all decline, updates motion and, if no anchor step applies, switches to mode 7 and runs its enter hook. */ void updatePlayerFallbackState(void) {
    u16 oldMode;

    buttonLatchFlags &= 0xFFEFFFFF;
    if ((func_80233730_code_80232010() == 0) && (func_802326A8_code_80232010() == 0) && (func_80232530_code_80232010() == 0) && (func_8023232C_code_80232010() == 0) && (func_80232A20_code_80232010() == 0) && (func_80232C1C_code_80232010() == 0) && (func_80232CAC_code_80232010() == 0)) {
        updateActorMotion(1);
        if (tryAnchorStep() == 0) {
            oldMode = playerMode;
            playerMode = 7;
            prevPlayerMode = oldMode;
            playerIdleEnterHook();
        }
        advanceAnimScript();
    }
}

