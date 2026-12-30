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
/* Per-frame camera update: steps the camera path, runs the handler for the current player mode, then updates the two rig components along the path and pushes them back from the player. */ void updateCameraRig(void) {
    void *primaryRig;
    void *secondaryRig;
    s32 pushbackRadius;

    pushbackRadius = 0x40;
    stepPathFollower(cameraActor);
    ((void (*)(void))(*(s32 *)((s8 *)resetPlayerMeterFields + 0x48 + (playerMode * 8))))();
    func_80232AFC();
    primaryRig = findComponentByTag(cameraActor, 0x10000019);
    if (primaryRig != NULL) {
        updatePathFollow(primaryRig, *(s32 *)((s8 *)cameraActor + 0x38) + 0x14);
        applyPushbackOffset(playerNode, *(void **)((s8 *)primaryRig + 0x10), 0, (s8 *)primaryRig + 0x18, pushbackRadius);
    }
    secondaryRig = findComponentByTag(cameraActor, 0x10000018);
    if (secondaryRig != NULL) {
        updatePathFollow(secondaryRig, *(s32 *)((s8 *)cameraActor + 0x38) + 0x14);
        applyPushbackOffset(playerNode, *(void **)((s8 *)secondaryRig + 0x10), 1, (s8 *)secondaryRig + 0x18, pushbackRadius);
    }
}
