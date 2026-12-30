#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C8D0)(void);

/* Advances the animation script; when it reports done (8), saves the current player mode as the previous mode, switches to mode 0x33, and calls the end callback. */ void handleAnimScriptEnd(void) {
    u16 oldMode;

    if (advanceAnimScript() == 8) {
        oldMode = playerMode;
        playerMode = 0x33;
        prevPlayerMode = oldMode;
        D_8023C8D0();
    }
}

