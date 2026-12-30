#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u8 *assetBlockBase;
void *spawnComponent(void *, s32, s32);

/* Sets up an actor's swing state block and spawns a child component with its initial timing and limit values. */ void initSwingComponent(void *actor) {
    u8 *state = *(u8 **)((u8 *)actor + 0x38);
    u8 *child;
    *(s16 *)(state + 0xA6) = 0;
    child = spawnComponent(actor, 0x50, 0x10000000);
    if (child != NULL) {
        *(s32 *)(child + 0x44) = 0x200;
        *(s32 *)(child + 0x34) = 0;
        *(s32 *)(child + 0x38) = 0x20;
    }
    *(u8 **)(state + 0x10) = assetBlockBase + 0x1DF4;
    *(s16 *)(state + 0xC) = 0x2000;
    *(s16 *)(state + 0xA0) = 0x400;
    *(s32 *)(state + 0xB4) = 1;
    *(s32 *)(state + 0xA8) = 0x1800;
    *(s32 *)(state + 0xAC) = 0x1800;
    *(s32 *)(state + 0xB0) = 0x1800;
}

