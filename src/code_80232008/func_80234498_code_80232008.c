#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * playSfxAt(s32, void **, void *); /* matched callee */
extern s32 D_80236738;
extern s32 D_80236740;
extern s32 playerNode;
extern u16 playerStatusFlags;

void func_80234498_code_80232008(void) {
    if (!(playerStatusFlags & 0x2000)) {
        if (D_80236738 != 0) {
            playSfxAt(0xC5, playerNode + 0x104, playerNode + 0x14);
        }
        D_80236740 = 0;
        D_80236738 = 0;
    }
}

