#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 func_80169EA8_code_8015C000(s32);           /* extern */
s32 func_8016DF24_code_8015C000(void);          /* extern */
s32 func_80171034_code_8015C000(s32);           /* extern */
s32 func_80171BAC_code_8015C000(void);          /* extern */
void func_802411C0_code_80240000_E1400(void);   /* extern */
void advanceCameraAnchorByHeading(void);        /* extern */
extern void (*D_802473B4)(void);
extern void (*D_802473C4)(void);
extern u16 playerMode;
extern s32 playerNode;
extern u16 prevPlayerMode;

void func_80241730_code_80240000_E1400(void) {
    func_80171034_code_8015C000(0);
    func_80169EA8_code_8015C000(playerNode);
    if (func_80171BAC_code_8015C000() != 0) {
        prevPlayerMode = playerMode;
        playerMode = 1;
        D_802473B4();
    } else {
        func_802411C0_code_80240000_E1400();
        advanceCameraAnchorByHeading();
        if (func_8016DF24_code_8015C000() != 0) {
            prevPlayerMode = playerMode;
            playerMode = 3;
            D_802473C4();
        }
    }
}

