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

/* Per-frame update while the player is idle: runs motion, then the hurt and anchor checks. On entering idle it records the previous mode and calls the idle-enter hook. Animation runs only when no hurt or anchor step took over. */
void updatePlayerIdleFrame(void) {
    u16 prevMode;

    updateActorMotion(1);
    buttonLatchFlags &= 0xFFEFFFFF;
    if (tryHurtReaction() == 0) {
        if (tryAnchorStep() == 0) {
            prevMode = playerMode;
            playerMode = 7;
            prevPlayerMode = prevMode;
            playerIdleEnterHook();
        }
        func_80232530_code_80232010();
        if (func_802326A8_code_80232010() == 0) {
            func_8023232C_code_80232010();
            advanceAnimScript();
        }
    }
}

