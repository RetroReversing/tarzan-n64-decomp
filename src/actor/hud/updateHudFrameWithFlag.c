#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern int D_800E1860;
s32 updateHudFrame();
extern char objectUpdateCtx[];

/* Runs one HUD frame with D_800E1860 set to 4 while it runs, then clears the flag. */
void updateHudFrameWithFlag(void) {
    D_800E1860 = 4;
    updateHudFrame();
    D_800E1860 = 0;
}

