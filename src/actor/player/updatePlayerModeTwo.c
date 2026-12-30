#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
s32 func_80169EA8_code_8015C000(s32);           /* extern */
s32 advanceAnimScript(void);          /* extern */
s32 func_80171034_code_8015C000(s32);           /* extern */
s32 func_80171BAC_code_8015C000(void);          /* extern */
void stepPlayerMeterForCamera(void);   /* extern */
void advanceCameraAnchorByHeading(void);        /* extern */
extern void (*D_802473B4)(void);
extern void (*D_802473C4)(void);
extern u16 playerMode;
extern s32 playerNode;
extern u16 prevPlayerMode;

/* Per-frame update for player mode 2: switches to mode 1 when the transition check passes, or to mode 3 when the animation script ends; otherwise it moves the camera anchor and steps the animation. */
void updatePlayerModeTwo(void) {
    func_80171034_code_8015C000(0);
    func_80169EA8_code_8015C000(playerNode);
    if (func_80171BAC_code_8015C000() != 0) {
        prevPlayerMode = playerMode;
        playerMode = 1;
        D_802473B4();
    } else {
        stepPlayerMeterForCamera();
        advanceCameraAnchorByHeading();
        if (advanceAnimScript() != 0) {
            prevPlayerMode = playerMode;
            playerMode = 3;
            D_802473C4();
        }
    }
}
