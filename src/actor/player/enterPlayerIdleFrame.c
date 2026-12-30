#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void updateActorMotion(s32);
s32 tryAnchorStep(void);
void func_8023232C_code_80232010(void);
void func_80232530_code_80232010(void);
s32 func_802326A8_code_80232010(void);
s32 tryHurtReaction(void);
void advanceAnimScript(void);
extern s32 buttonLatchFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*playerIdleEnterHook)(void);

/* Runs one frame of the player's idle path: updates motion, returns early on a hurt reaction, otherwise switches to idle mode when no anchor step happens, then updates target input and the anim script. */ void enterPlayerIdleFrame(void) {
    u16 oldMode;

    updateActorMotion(1);
    buttonLatchFlags &= 0xFFEFFFFF;
    if (tryHurtReaction() == 0) {
        if (tryAnchorStep() == 0) {
            oldMode = playerMode;
            playerMode = 7;
            prevPlayerMode = oldMode;
            playerIdleEnterHook();
        }
        func_80232530_code_80232010();
        if (func_802326A8_code_80232010() == 0) {
            func_8023232C_code_80232010();
            advanceAnimScript();
        }
    }
}

