#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
s32 func_8016F448_code_8015C000(void);
void func_80171034_code_8015C000(s32);
void func_80170F00_code_8015C000(void);
s32 func_80171BAC_code_8015C000(void);
void advanceAnimScript(void);
extern void (*D_802365C4)(void);
extern u16 playerMode;
extern u16 prevPlayerMode;

/* Per-frame player update: when no contacts are found, updates target feedback and the meter, then switches to player mode 9 (saving the old mode) if the player snaps to the floor, otherwise advances the animation script. */ void updatePlayerContactFrame(void) {
    u16 oldMode;

    if (func_8016F448_code_8015C000() == 0) {
        func_80171034_code_8015C000(0);
        func_80170F00_code_8015C000();
        if (func_80171BAC_code_8015C000() != 0) {
            oldMode = playerMode;
            playerMode = 9;
            prevPlayerMode = oldMode;
            D_802365C4();
            return;
        }
        advanceAnimScript();
    }
}

