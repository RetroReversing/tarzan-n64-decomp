#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u8 *assetBlockBase;
void *spawnComponent(void *, s32, s32);
s32 Rand_Range(s32);

/* Sets up a track racer's state block: points it at the racer's asset data, spawns its steering
 * component with a random phase, and sets the starting speed and angle values. */
void initTrackRacerState(void *actor) {
    u8 *node = *(u8 **)((u8 *)actor + 0x38);
    u8 *steerComp;
    *(u8 **)(node + 0x10) = assetBlockBase + 0x57C;
    *(s16 *)(*(u8 **)((u8 *)actor + 0x38) + 0xC) = 0x2029;
    *(s16 *)(*(u8 **)((u8 *)actor + 0x38) + 0xA6) = 0;
    steerComp = spawnComponent(actor, 0x60, 0x20000000);
    if (steerComp != NULL) {
        *(s32 *)(steerComp + 0xC) = 2;
        *(s32 *)(steerComp + 0x14) = Rand_Range(0x40) + 0x80;
        *(s32 *)(steerComp + 0x10) = 0;
        *(s32 *)(steerComp + 0x28) = 0;
        *(s32 *)(steerComp + 0x2C) = 0;
        *(s32 *)(steerComp + 0x30) = 0;
        *(s32 *)(steerComp + 0x34) = 0;
    }
    *(s32 *)(node + 0x18) -= 0x20;
    *(s32 *)(node + 0xB4) = 1;
    *(s32 *)(node + 0xA8) = 0x1000;
    *(s32 *)(node + 0xAC) = 0x1000;
    *(s32 *)(node + 0xB0) = 0x1000;
}

