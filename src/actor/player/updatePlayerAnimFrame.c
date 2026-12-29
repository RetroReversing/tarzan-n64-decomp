#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 playerMode;
extern u16 playerAnimId;
extern s32 D_80192218;
extern u16 prevPlayerMode;
extern void (*playerIdleEnterHook)(void);

s32 advanceAnimScript(void);
void updateActorMotion(s32);
s32 tryAnchorStep(void);
s32 func_802326A8_code_80232010(void);
s32 tryHurtReaction(void);
void setPlayerAnimState(s32);

/* Per-frame player update: clears two button latch bits, and unless hurt or in a state handled elsewhere, updates the idle/landing animation, motion and anchor step, falling back to mode 7 when no anchor step applies, then advances the animation script. */
void updatePlayerAnimFrame(void) {
    u16 prevMode;

    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= 0xFFDFFFFF;
    }
    buttonLatchFlags &= 0xFFEFFFFF;
    if ((tryHurtReaction() == 0) && (func_802326A8_code_80232010() == 0)) {
        if (playerAnimId == 0x1D) {
            D_80192218 = 1;
            if (!(buttonsHeld & 0x80000)) {
                setPlayerAnimState(0x1E);
            }
        }
        updateActorMotion(1);
        if (tryAnchorStep() == 0) {
            prevMode = playerMode;
            playerMode = 7;
            prevPlayerMode = prevMode;
            playerIdleEnterHook();
        }
        advanceAnimScript();
    }
}

