#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
extern s32 *arcProjectileList;

/* Spawns an arc projectile actor (type 0x152, flags 0x11) with no position and stores it in arcProjectileList. */ void spawnArcProjectileActor(void) {
    arcProjectileList = spawnActor(0, 0, 0, 0x152U, 0x11U);
}

