#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in tryEnterAnchoredIdleMode in TARZAN (matched), with its names changed by decompdecomp */
/* identical to tryEnterAnchoredMode (matched), with its names changed by decompdecomp */
s32 tryAnchorStep(void);
extern u16 D_801921BC;
extern u16 D_801922C0;
extern void (*D_802384E4)(void);

/* If the anchor step fails to apply, switches the player to mode 10, remembers the previous mode, and runs the mode-entry hook through D_802384E4. Returns 1 if it switched. */ s32 tryEnterMode10OnAnchor(void) {
    u16 prevMode;

    if (tryAnchorStep() == 0) {
        prevMode = D_801921BC;
        D_801921BC = 10;
        D_801922C0 = prevMode;
        D_802384E4();
        return 1;
    }
    return 0;
}

