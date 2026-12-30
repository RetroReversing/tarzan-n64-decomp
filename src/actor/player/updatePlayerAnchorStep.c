#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void updateActorGroundProbe(void *);
extern int tryAnchorStep();
extern unsigned short playerMode;
extern void *playerNode;
extern unsigned short prevPlayerMode;

/* Updates the player's ground probe and tries an anchor step; if the step fails, switches the player to mode 4, remembers the previous mode, and runs the mode-entry handler. */ /* Updates the player's ground probe and tries an anchor step; if the step fails, switches the player to mode 4, remembers the previous mode, and runs the mode-entry handler. */ int updatePlayerAnchorStep(void) {
    unsigned short previousMode;

    updateActorGroundProbe(playerNode);
    if (tryAnchorStep() == 0) {
        previousMode = playerMode;
        playerMode = 4;
        prevPlayerMode = previousMode;
        (*(void (**)(void))0x80235F34)();
        return 1;
    }
    return 0;
}
