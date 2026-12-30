#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void (*D_8023659C)(void);
extern s32 buttonsPressed;
extern u16 playerMode;
extern u16 prevPlayerMode;

s32 func_801AECDC(void) {
    s32 ret;
    u16 temp_v0;

    if (!(buttonsPressed & 0x200000)) {
        ret = 0;
    } else {
        temp_v0 = playerMode;
        playerMode = 4;
        prevPlayerMode = temp_v0;
        D_8023659C();
        ret = 1;
    }
    return ret;
}

