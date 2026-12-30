#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u8 *assetBlockBase;
void *spawnComponent(void *, s32, s32);
void func_80167D1C_code_8015C000(void *);

/* Resets a track racer: points its node at the racer's asset data, spawns the effect and steering
 * components, and clears the steering state. */
void resetTrackRacerState(void *actor) {
    u8 *node = *(u8 **)((u8 *)actor + 0x38);
    u8 *effectComp;
    u8 *steerComp;
    *(u8 **)(node + 0x10) = assetBlockBase + 0x1D88;
    *(s16 *)(node + 0xC) = 0;
    effectComp = spawnComponent(actor, 0x4C, 0x10000000);
    if (effectComp != NULL) {
        *(s32 *)(effectComp + 0xC) = 5;
    }
    steerComp = spawnComponent(actor, 0x60, 0x20000000);
    if (steerComp != NULL) {
        *(s32 *)(steerComp + 0xC) = 2;
        *(s32 *)(steerComp + 0x14) = 0x100;
        *(s32 *)(steerComp + 0x10) = 0;
        *(s32 *)(steerComp + 0x28) = 0;
        *(s32 *)(steerComp + 0x2C) = 1;
        *(s32 *)(steerComp + 0x30) = 0;
        *(s32 *)(steerComp + 0x34) = 0;
    }
    func_80167D1C_code_8015C000(actor);
    *(s32 *)(steerComp + 0x10) = 0;
    *(s32 *)(steerComp + 0x20) = 0;
}

