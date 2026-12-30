#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript();                                /* extern */
s32 tryPlayerTargetAction();                            /* extern */
s32 tryPlayerHurtFlash();                               /* extern */
extern s32 buttonsHeld;
extern u16 targetButtonMask;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*playerIdleEnterHook)(void);
extern void (*D_8023C948)(void);

extern void updateActorMotion(int);
extern int tryAnchorStep();
extern char D_8023C648[];

static __inline__ void updatePlayerAnchorMode(void) {
    unsigned short prevMode;

    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        prevMode = playerMode;
        playerMode = 0x7;
        prevPlayerMode = prevMode;
        (*(void (**)(void))(D_8023C648 + 0x128))();
    }
}

/* Per-frame player mode tick: when no target action starts, runs the hurt flash and anim script,
 * switches to mode 0x42 on a target button press, then updates motion and falls back to mode 7
 * if no anchor step applies. */
void tickPlayerModeTransitions(void) {
    unsigned short prevMode;

    if (tryPlayerTargetAction() == 0) {
        tryPlayerHurtFlash();
        if ((advanceAnimScript() == 6) && (buttonsHeld & targetButtonMask)) {
            prevMode = playerMode;
            playerMode = 0x42;
            prevPlayerMode = prevMode;
            D_8023C948();
        }
        updatePlayerAnchorMode();
    }
}

