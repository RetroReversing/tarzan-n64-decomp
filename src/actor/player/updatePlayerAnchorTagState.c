#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void func_801701DC(int);
extern int tryAnchorStep();
extern void func_8016DF24();
extern unsigned short D_801921BC;
extern unsigned short D_801922C0;
extern char updatePlayerTagStateOverlay[];

/* Per-frame player state: runs the anchor step; when the step is not done, switches to mode 0xA, saves the old mode, and calls the overlay's handler. */ void updatePlayerAnchorTagState(void) {
    unsigned short prevMode;

    func_801701DC(1);
    if (tryAnchorStep() == 0) {
        prevMode = D_801921BC;
        D_801921BC = 0xA;
        D_801922C0 = prevMode;
        (*(void (**)(void))(updatePlayerTagStateOverlay + 0x128))();
    }
    func_8016DF24();
}
