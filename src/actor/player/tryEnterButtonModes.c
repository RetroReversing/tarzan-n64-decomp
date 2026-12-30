#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u16 playerStatusFlags;
extern s32 playerLoopCount;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C920)(void);
extern void (*D_8023C930)(void);
extern void (*D_8023C938)(void);

/* Tries the button-triggered modes in order (0x19 on button 0x800 after 3 loops, 0x1B on 0x400 before 13 loops, 0x1C on a 0x200000 press) and returns 1 if one switched. */ s32 tryEnterButtonModes(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if ((buttonsHeld & 0x800) && (playerLoopCount >= 3)) {
        prevPlayerMode = playerMode;
        playerMode = 0x19;
        D_8023C920();
        return 1;
    }
    if ((buttonsHeld & 0x400) && (playerLoopCount < 0xD)) {
        prevPlayerMode = playerMode;
        playerMode = 0x1B;
        D_8023C930();
        return 1;
    }
    if (buttonsPressed & 0x200000) {
        prevPlayerMode = playerMode;
        playerMode = 0x1C;
        D_8023C938();
        return 1;
    }
    return 0;
}

