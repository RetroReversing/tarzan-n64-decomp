#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
void *spawnComponent(s8 *, s32, s32);
extern s8 selectedEntryIndex;
extern s32 assetBlockBase;

/* Spawns a probe component on the actor and sets its timing. The probe's asset offset and sprite id depend on selectedEntryIndex. */
void initProbeComponent(s8 *actor) {
    s8 *component;
    s8 *owner;
    s8 *mode;

    component = spawnComponent(actor, 0x14, 0x10000000);
    if (component != NULL) {
        *(s16 *)(component + 0xE) = 0x240;
        *(s16 *)(component + 0x10) = 0x4000;
        *(s16 *)(component + 0xC) = 0;
        *(s16 *)(component + 0x12) = 0x78;
        mode = &selectedEntryIndex;
        if (*mode == 0xF) {
            *(s32 *)(*(s8 **)(actor + 0x38) + 0x10) = assetBlockBase + 0x2298;
        }
        if (*mode == 0xC) {
            *(s32 *)(*(s8 **)(actor + 0x38) + 0x10) = assetBlockBase + 0x2370;
        }
        if (*mode == 0xF) {
            *(s16 *)(*(s8 **)(actor + 0x38) + 0xC) = 0x2002;
        }
        if (*mode == 0xC) {
            *(s16 *)(*(s8 **)(actor + 0x38) + 0xC) = 0x2022;
        }
        owner = *(s8 **)(actor + 0x38);
        *(u16 *)(owner + 0xE) = *(u16 *)(owner + 0xE) | 0x421;
        *(s16 *)(*(s8 **)(actor + 0x38) + 0xA6) = 3;
        *(s32 *)(*(s8 **)(actor + 0x38) + 0xB4) = 1;
        *(s32 *)(*(s8 **)(actor + 0x38) + 0x30) = 0xFFF;
    }
}

