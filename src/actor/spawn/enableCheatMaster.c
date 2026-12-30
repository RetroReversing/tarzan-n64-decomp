#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern s32 gCheatFlags;
extern s32 D_801687E4;

/* Turns on the master cheat-enable bit in gCheatFlags and sets D_801687E4 to 1. Called once from initStageScreenState. */ void enableCheatMaster(void) {
    s32 *cheatFlags = &gCheatFlags;

    D_801687E4 = 1;
    *cheatFlags |= 0x80000000;
}

