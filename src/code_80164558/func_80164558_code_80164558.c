#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gCheatFlags;

void func_80164558_code_80164558(void) {
    s32 *__base_D_800DD21C;
    __base_D_800DD21C = &gCheatFlags;
    if ((*__base_D_800DD21C) < 0) {
        (*__base_D_800DD21C) |= 0x80010000;
    }
}
