#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void recordHitScore(s32 arg0, s32 arg1);
extern u16 D_801921BC;
extern u16 D_801922C0;
extern void (*D_8023C8F0)(void);

/* Switches the player to mode 19, keeping the old mode in prevPlayerMode, runs the mode-change callback and records a hit from source 0. */ void enterHitReactionMode(void) {
    u16 prevMode;

    prevMode = D_801921BC;
    D_801921BC = 19;
    D_801922C0 = prevMode;
    D_8023C8F0();
    recordHitScore(0, 4);
}

