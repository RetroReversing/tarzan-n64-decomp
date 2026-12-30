#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 playerHurtActive;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_802365BC)(void);

s32 func_80234368_code_80232008(void) {
    u16 prevMode;

    if ((playerStatusFlags & 0x2000) || !playerHurtActive) {
        return 0;
    }
    prevMode = playerMode;
    playerMode = 0x8;
    prevPlayerMode = prevMode;
    D_802365BC();
    return 1;
}

