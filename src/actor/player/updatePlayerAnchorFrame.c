#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* fitted from the matched look-alike updatePlayerAnchorTagState (96% similar) by autopilot */
void tryPlayerHurtFlash();
extern void updateActorMotion(int);
extern int tryAnchorStep();
extern void advanceAnimScript();
extern unsigned short playerMode;
extern unsigned short prevPlayerMode;
extern char D_8023C648[];

/* Per-frame player update: runs hurt flash and motion, drops to mode 7 when the anchor step fails, then advances the animation script. */ void updatePlayerAnchorFrame(void) {
    unsigned short prevMode;

    tryPlayerHurtFlash();
    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        prevMode = playerMode;
        playerMode = 0x7;
        prevPlayerMode = prevMode;
        (*(void (**)(void))(D_8023C648 + 0x128))();
    }
    advanceAnimScript();
}
