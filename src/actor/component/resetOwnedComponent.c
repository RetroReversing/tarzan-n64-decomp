#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_8000AD60();
void attachToOwner();
void func_8000E9FC();
void updateMirroredComponent();
extern s32 assetBlockBase;
extern s32 func_80247308;

/* Resets an actor's owned component: marks it active and mirrored, points it at the asset block, links it to its owner and refreshes its mirror. */
void resetOwnedComponent(void *arg0) {
    void *temp_a0;
    s32 temp_v0;

    temp_a0 = *(void **)((s8 *)arg0 + 0x38);
    if (temp_a0 != NULL) {
        temp_v0 = assetBlockBase + 0x16C8;
        *(s16 *)((s8 *)temp_a0 + 0xA6) = 1;
        *(u8 *)((s8 *)temp_a0 + 0x75) = 0xFF;
        *(s32 *)((s8 *)temp_a0 + 0x10) = temp_v0;
        attachToOwner(temp_a0);
        updateMirroredComponent(arg0, 0);
        func_8000E9FC(arg0, (char *)&func_80247308 + 0x1D8);
    }
    if (*(u16 *)((s8 *)arg0 + 0x44) != 0) {
        func_8000AD60(arg0);
    }
}

