#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u32 D_80244504;
extern s32 D_8024469C;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_80244490)(void);
extern void (*D_802444C0)(void);
extern void (*D_802444B8)(void);
s32 advanceAnimScript(void);
void func_802428DC_code_80240000_13E820(void);
void approachPlayerMeterTarget(void);
void func_802427B4_code_80240000_13E820(void);
void advanceSwingAnchor(void);

/* Per-frame swing update: when the swing input is held it handles the swing mode and runs the four swing sub-updates; otherwise it switches the player to mode 5 and runs the first sub-update. */
void updatePlayerSwingFrame(void) {
    if (D_80244504 & 2) {
        if (advanceAnimScript() != 0) {
            if (D_8024469C == 0) {
                prevPlayerMode = playerMode;
                playerMode = 0;
                D_80244490();
            }
            if (D_8024469C == 1) {
                prevPlayerMode = playerMode;
                playerMode = 0;
                D_80244490();
            }
            if (D_8024469C == 2) {
                prevPlayerMode = playerMode;
                playerMode = 6;
                D_802444C0();
            }
            if (D_8024469C == 3) {
                prevPlayerMode = playerMode;
                playerMode = 0;
                D_80244490();
            }
            if (D_8024469C == 4) {
                prevPlayerMode = playerMode;
                playerMode = 0;
                D_80244490();
            }
        }
        func_802428DC_code_80240000_13E820();
        approachPlayerMeterTarget();
        func_802427B4_code_80240000_13E820();
        advanceSwingAnchor();
    } else {
        prevPlayerMode = playerMode;
        playerMode = 5;
        D_802444B8();
        func_802428DC_code_80240000_13E820();
    }
}

