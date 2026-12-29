#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void stepPathFollower(void *);
void *findComponentByTag(void *, s32);
void updatePathFollow(void *, s32);
void applyPushbackOffset(s32, void *, s32, void *, s32);
void func_80232AFC(void);
extern u16 playerMode;
extern s32 playerNode;
extern void *cameraActor;
extern char resetPlayerMeterFields[];

/* Per-frame camera update: steps the camera path, runs the handler for the current player
 * mode from its jump table, then updates the two rig components (tags 0x10000019 and
 * 0x10000018) along the path and pushes them back from the player. */
void updateCameraRig(void) {
    void *primaryComp;
    void *secondaryComp;
    s32 size;

    size = 0x40;
    stepPathFollower(cameraActor);
    ((void (*)(void))(*(s32 *)((s8 *)resetPlayerMeterFields + 0x48 + (playerMode * 8))))();
    func_80232AFC();
    primaryComp = findComponentByTag(cameraActor, 0x10000019);
    if (primaryComp != NULL) {
        updatePathFollow(primaryComp, *(s32 *)((s8 *)cameraActor + 0x38) + 0x14);
        applyPushbackOffset(playerNode, *(void **)((s8 *)primaryComp + 0x10), 0, (s8 *)primaryComp + 0x18, size);
    }
    secondaryComp = findComponentByTag(cameraActor, 0x10000018);
    if (secondaryComp != NULL) {
        updatePathFollow(secondaryComp, *(s32 *)((s8 *)cameraActor + 0x38) + 0x14);
        applyPushbackOffset(playerNode, *(void **)((s8 *)secondaryComp + 0x10), 1, (s8 *)secondaryComp + 0x18, size);
    }
}
