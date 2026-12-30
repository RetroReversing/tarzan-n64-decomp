#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in tryPlayerIdleButtonAction in TARZAN (matched), with its names changed by decompdecomp */
extern s32 buttonsHeld;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern void *D_8019228C;
extern u16 prevPlayerMode;
extern void (*playerModeChangeCallback)(void);
extern void (*D_8023C940)(void);

/* Starts a button-driven player mode (7 on the 0x200000 button, 29 on the target button when the node flag is set); returns 1 if one started. */ s32 tryPlayerButtonAction(void) {
    if ((playerStatusFlags & 0xF000) || D_8019228C == NULL) {
        return 0;
    }
    if (buttonsHeld & 0x200000) {
        prevPlayerMode = playerMode;
        playerMode = 7;
        playerModeChangeCallback();
        return 1;
    }
    if (buttonsHeld & targetButtonMask) {
        if (*(s32 *)((s8 *)D_8019228C + 0x14) & 0x10) {
            prevPlayerMode = playerMode;
            playerMode = 29;
            D_8023C940();
            return 1;
        }
    }
    return 0;
}

