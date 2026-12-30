#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsPressed;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 targetMode;
extern u16 playerContactFlags;
extern u16 prevPlayerMode;
extern void (*D_8023C760)(void);
extern void (*D_8023C970)(void);

/* Enters target mode when the target button is pressed and no blocking flag is set. Returns 1 if a mode was entered, 0 otherwise. */ s32 tryEnterTargetMode(void) {
    if ((playerStatusFlags & 0xF000) || (playerContactFlags & 0x800) || !(buttonsPressed & 0x200000)) {
        return 0;
    }
    switch (targetMode) {
        case 1:
            prevPlayerMode = playerMode;
            playerMode = 0x47;
            D_8023C970();
            return 1;
        case 2:
            prevPlayerMode = playerMode;
            playerMode = 5;
            D_8023C760();
            return 1;
    }
    return 0;
}

