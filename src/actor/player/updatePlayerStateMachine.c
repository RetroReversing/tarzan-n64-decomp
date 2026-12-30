#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void func_80169EA8_code_8015C000(s32);
s32 advanceAnimScript(void);
s32 func_80171928_code_8015C000(void);
void func_80232E48_code_80232008(void);
void func_80232F64_code_80232008(void);
void pushPlayerAnchorAlongHeading(void);
extern void (*D_80235F1C)(void);
extern void (*D_80235F2C)(void);
extern void (*D_80235F34)(void);
extern s32 buttonsPressed;
extern u16 playerMode;
extern s32 playerNode;
extern u16 prevPlayerMode;

/* Per-frame player mode update: a button press switches to mode 3; otherwise run the frame updates and switch to mode 4 or 1 based on their results. */ void updatePlayerStateMachine(void) {
    s32 pressHandled;
    u16 oldMode;
    u16 oldModeB;
    u16 oldModeC;

    if (buttonsPressed & 0x200000) {
        oldMode = playerMode;
        playerMode = 3;
        prevPlayerMode = oldMode;
        D_80235F2C();
        pressHandled = 1;
    } else {
        pressHandled = 0;
    }
    if (pressHandled == 0) {
        func_80232E48_code_80232008();
        func_80232F64_code_80232008();
        pushPlayerAnchorAlongHeading();
        func_80169EA8_code_8015C000(playerNode);
        if (func_80171928_code_8015C000() == 0) {
            oldModeB = playerMode;
            playerMode = 4;
            prevPlayerMode = oldModeB;
            D_80235F34();
        }
        if (advanceAnimScript() != 0) {
            oldModeC = playerMode;
            playerMode = 1;
            prevPlayerMode = oldModeC;
            D_80235F1C();
        }
    }
}

