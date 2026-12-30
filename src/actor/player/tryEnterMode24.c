#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in tryEnterMode23 in TARZAN (matched), with its names changed by decompdecomp */
extern u16 playerMode;
extern s32 playerTagCooldown;
extern u16 prevPlayerMode;
extern void (*D_8023C918)(void);

/* Enters player mode 24 if the tag cooldown is zero, saves the old mode in prevPlayerMode and runs its enter callback; returns 1 if it entered. */ s32 tryEnterMode24(void) {
    u16 prevMode;

    if (playerTagCooldown == 0) {
        prevMode = playerMode;
        playerMode = 24;
        prevPlayerMode = prevMode;
        D_8023C918();
        return 1;
    }
    return 0;
}

