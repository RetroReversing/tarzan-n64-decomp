#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript();
s32 updateActorMotion(s32);
s32 tryAnchorStep();
s32 func_802326A8_code_80232010();
s32 tryHurtReaction();
void setPlayerAnimState(s32);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 playerMode;
extern s32 D_801921D0;
extern u16 prevPlayerMode;
extern void (*playerIdleEnterHook)();

/* Per-frame player state update: runs hurt and target reactions first, then motion, anchor steps and the animation script, switching to the matching player state. */ void updatePlayerLocomotionState(void) {
    u16 prevMode;
    s32 animResult;
    s32 handled;

    if (tryHurtReaction() == 0 && func_802326A8_code_80232010() == 0) {
        if (buttonsPressed & 0x200000) {
            buttonLatchFlags &= 0xFFDFFFFF;
        }
        updateActorMotion(1);
        handled = tryAnchorStep();
        if (handled == 0) {
            prevMode = playerMode;
            playerMode = 7;
            prevPlayerMode = prevMode;
            playerIdleEnterHook();
            handled = 1;
        } else {
            handled = 0;
        }
        if (handled == 0) {
            animResult = advanceAnimScript();
            if (animResult != 4) {
                if (animResult == 0x12 && (buttonsHeld & 0x02000000)) {
                    D_801921D0 = 0;
                    setPlayerAnimState(0x86);
                    playerMode = 0x2B;
                }
            } else {
                D_801921D0 = 0;
                if (!(buttonsHeld & 0x01000000)) {
                    setPlayerAnimState(0x84);
                }
            }
        }
    }
}

