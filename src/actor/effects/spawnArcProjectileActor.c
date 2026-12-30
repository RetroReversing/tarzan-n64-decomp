#include "common_code_80202EB0_122360.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
extern s32 *D_80246244;

void spawnArcProjectileActor(void) {
    D_80246244 = spawnActor(0, 0, 0, 0x152U, 0x11U);
}
