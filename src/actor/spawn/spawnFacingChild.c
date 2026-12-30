#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void *spawnComponent(void *, s32, s32);
extern s32 cameraState;

/* Flags the actor's state, spawns a child component and sets its facing (left or right) from the source's type. */ void spawnFacingChild(void *actor) {
    void *child;
    void *source;
    void *sourceData;

    *(u16 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xE) |= 0x800;
    *(s32 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0x10) = cameraState;
    child = spawnComponent(actor, 0x18, 0x10000000);
    if ((child != NULL) && (source = *(void **)((s8 *)actor + 0x34), (source != NULL))) {
        sourceData = *(void **)((s8 *)source + 0x10);
        *(s32 *)((s8 *)child + 0xC) = 0;
        switch (*(s32 *)((s8 *)sourceData + 4)) {
        case 0:
            *(s16 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xC) = 0x2003;
            *(s32 *)((s8 *)child + 0x10) = 0;
            *(s32 *)((s8 *)child + 0x14) = 0x180;
            break;
        case 1:
            *(s16 *)((s8 *)*(void **)((s8 *)actor + 0x38) + 0xC) = 0x2004;
            *(s32 *)((s8 *)child + 0x10) = 1;
            *(s32 *)((s8 *)child + 0x14) = -0x180;
            break;
        }
    }
}

