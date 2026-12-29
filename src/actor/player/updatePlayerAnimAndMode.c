#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
void updateActorMotion(s32);
s32 tryAnchorStep(void);
void func_80232530_code_80232010(void);
s32 func_802326A8_code_80232010(void);
void tryPlayerHurtFlash(void);
extern void *playerMeter;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*playerIdleEnterHook)(void);

/* Per-frame player update: flashes on hurt, advances the animation script unless func_802326A8 blocks it, sets the meter on anim event 0xD, moves the actor, and drops to mode 7 when there is no anchor step. */
void updatePlayerAnimAndMode(void) {
    s32 animEvent;
    u16 prevMode;

    tryPlayerHurtFlash();
    if (func_802326A8_code_80232010() == 0) {
        animEvent = advanceAnimScript();
        if (animEvent != 6) {
            if (animEvent == 0xD) {
                ((s32 *)playerMeter)[0x1C / 4] = 0x40;
                ((s32 *)playerMeter)[0x10 / 4] = 0x30;
            }
        } else {
            func_80232530_code_80232010();
        }
        updateActorMotion(1);
        if (tryAnchorStep() == 0) {
            prevMode = playerMode;
            playerMode = 7;
            prevPlayerMode = prevMode;
            playerIdleEnterHook();
        }
    }
}

