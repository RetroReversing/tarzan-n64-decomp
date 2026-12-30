#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_8000AD60();
void attachToOwner();
void func_8000E9FC();
void updateMirroredComponent();
extern s32 assetBlockBase;
extern s32 func_80247308;

/* Resets an actor's owned component: marks it active and mirrored, points it at the asset block, links it to its owner and refreshes its mirror. */
/* Resets an actor's owned component: marks it active and mirrored, points it at the asset block, links it to its owner and refreshes its mirror. */ void resetOwnedComponent(void *actor) {
    void *component;
    s32 componentBlock;

    component = *(void **)((s8 *)actor + 0x38);
    if (component != NULL) {
        componentBlock = assetBlockBase + 0x16C8;
        *(s16 *)((s8 *)component + 0xA6) = 1;
        *(u8 *)((s8 *)component + 0x75) = 0xFF;
        *(s32 *)((s8 *)component + 0x10) = componentBlock;
        attachToOwner(component);
        updateMirroredComponent(actor, 0);
        func_8000E9FC(actor, (char *)&func_80247308 + 0x1D8);
    }
    if (*(u16 *)((s8 *)actor + 0x44) != 0) {
        func_8000AD60(actor);
    }
}

