#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 targetMode;
extern u16 prevPlayerMode;
extern void (*D_8023C788)(void);

/* Enters player mode 0xA (held-button mode) and records the previous mode, unless a status flag or target mode blocks it or the button isn't held. Returns 1 when entered. */ s32 tryEnterModeAOnHold(void) {
    u16 prevMode;

    if ((playerStatusFlags & 0xF000) || (targetMode == 1) || !(buttonsHeld & 0x80000)) {
        return 0;
    }
    prevMode = playerMode;
    playerMode = 0xA;
    prevPlayerMode = prevMode;
    D_8023C788();
    return 1;
}

