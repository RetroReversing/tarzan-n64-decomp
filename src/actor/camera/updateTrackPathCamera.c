#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    void (*fn)(void);
    s32 unk4;
} ModeHandler;

extern ModeHandler modeHandlerTable[];
extern s32 trackPathStatus;
extern s32 D_80246998;
extern s32 D_8024699C;
extern u16 playerMode;
extern s32 *trackPathTable;

typedef struct {
    char pad0[0x38];
    u8 *unk38;
} CameraActor;

extern CameraActor *cameraActor;
extern u8 *playerAnchorNode;
extern s32 playerNode;

typedef struct {
    char pad0[0xC];
    u8 *unkC;
    s32 unk10;
    char pad14[4];
    s32 unk18;
} CameraComponent;

void *findComponentByTag(void *owner, s32 flagsAndTag);
void updateTrackPathState(void);
void updateTrackPathSegment(void);
s32 pushOutOfTrackColliders(void *a0, void *a1, void *a2);
void func_801690AC_code_8015C000(void *a0, void *a1);
void func_80169CE0_code_8015C000(s32 a0, s32 a1, s32 a2, void *a3, s32 a4);

/* Per-frame camera update: runs the handler for the current player mode, refreshes the track path
 * status, and points the two track camera components at the path nodes for this frame. */
void updateTrackPathCamera(void) {
    u8 *pathPtrB;
    u8 *pathPtrA;
    CameraComponent *camComp;
    void *anchor;
    s32 speed = 0x40;

    pathPtrA = (u8 *)(*(volatile s32 **)&trackPathTable) + (D_80246998 * 4 + 4) + trackPathTable[D_80246998 + 1];
    pathPtrB = (u8 *)(*(volatile s32 **)&trackPathTable) + (D_8024699C * 4 + 4) + trackPathTable[D_8024699C + 1];
    modeHandlerTable[playerMode].fn();
    trackPathStatus = 0;
    anchor = playerAnchorNode + 8;
    trackPathStatus = pushOutOfTrackColliders((u8 *)&trackPathTable - 0x28, anchor, anchor);
    updateTrackPathSegment();
    updateTrackPathState();
    camComp = findComponentByTag(cameraActor, 0x10000019);
    if (camComp != NULL) {
        camComp->unkC = pathPtrB;
        func_801690AC_code_8015C000(camComp, cameraActor->unk38 + 0x14);
        func_80169CE0_code_8015C000(playerNode, camComp->unk10, 1, &camComp->unk18, speed);
    }
    camComp = findComponentByTag(cameraActor, 0x10000018);
    if (camComp != NULL) {
        camComp->unkC = pathPtrA;
        func_801690AC_code_8015C000(camComp, cameraActor->unk38 + 0x14);
        func_80169CE0_code_8015C000(playerNode, camComp->unk10, 0, &camComp->unk18, speed);
    }
}

