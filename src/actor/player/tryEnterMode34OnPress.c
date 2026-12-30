#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsPressed;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C848)(void);

/* Enters player mode 0x22 when the button is pressed and no status flags in 0xF000 are set, remembering the previous mode; returns 1 if it entered. */ s32 tryEnterMode34OnPress(void) {
    u16 previousMode;

    if ((playerStatusFlags & 0xF000) || !(buttonsPressed & 0x200000)) {
        return 0;
    }
    previousMode = playerMode;
    playerMode = 0x22;
    prevPlayerMode = previousMode;
    D_8023C848();
    return 1;
}

