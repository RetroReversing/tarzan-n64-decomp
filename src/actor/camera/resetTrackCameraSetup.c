#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { s32 m0, m4, m8, mC; u8 *m10, *m14; s32 m18; s32 pad1C[3]; s32 m28, m2C, m30, m34, m38; char pad3C[0x10]; s32 m4C, m50, m54; char pad58[0xC]; s32 m64, m68; } Node;
typedef struct { char pad0[0xC]; u8 *mC; s32 m10; u8 *m14; s32 m18; char pad1C[0x14]; s32 m30, m34; } Anim;
typedef struct { s32 m0, m4, m8, mC, m10; } Head;
typedef struct { char pad0[0xE]; u16 mE; } Sub;
typedef struct { char pad0[0x4C]; s32 m4C; } CamActor;
typedef struct { char pad0[0xA0]; s16 mA0; s16 padA2; s16 mA4; } PNode;

void *findComponentByTag(void *, s32);
void *playSfxAt(s32, void **, void *);
void *spawnComponent(void *, s32, s32);
void stepPathFollower(void *);
s32 findPathSegmentForPoint(void *, void *);
void findNearestPathSegment(void *, void *);
void updateCameraOnTrack(void);

extern s32 cameraTrackActive;
extern s32 cameraTrackReset;
extern s32 cameraTrackCooldown;
extern s32 cameraYawRateAccel;
extern s32 cameraYawRateTarget;
extern s32 cameraYawRateDecel;
extern s32 cameraYawRate;
extern s32 D_80246FC8;
extern s32 D_80246FD0;
extern s32 D_80246FD4;
extern s32 D_80246FD8;
extern s32 playerModeHandlers;
extern s32 (*D_802473B4)(void);
extern s32 D_80247430;
extern s32 D_80247DB0;
extern s32 turretYawTarget;
extern s32 D_80247DB8;
extern void *cameraActor;
extern Sub *launchObject;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;
extern u8 *trackPathTable;
extern u8 *cellEntryOffsets[];

/* Resets camera, player and path state for a new track setup, then spawns or updates the camera path components. */ void resetTrackCameraSetup(void) {
    u16 prevMode;
    Anim *pathCamComp;
    Node *pathCompA;
    Node *pathCompB;
    u8 *pathStartA;
    u8 *pathStartB;
    s32 pathNodeCount;
    void *playerNodeBase = playerNode;
    s32 defaultMode;

    *(s32 *)((u8 *)cameraActor + 0x4C) = 0;
    do { prevMode = playerMode; } while (0);
    D_80247DB8 = 0;
    turretYawTarget = 0;
    D_80247DB0 = 0;
    *(s16 *)((u8 *)playerNodeBase + 0xA0) = 0;
    *(s16 *)((u8 *)playerNodeBase + 0xA4) = 0;
    cameraYawRateAccel = 0;
    cameraYawRateTarget = 0;
    cameraYawRateDecel = 0;
    cameraYawRate = 0;
    D_80246FD8 = 0;
    D_80247430 = 0;
    D_80246FC8 = 0;
    defaultMode = 1;
    playerMode = defaultMode;
    prevPlayerMode = prevMode;
    D_802473B4();
    (*(void (**)(void))((u8 *)&playerModeHandlers + (playerMode * 8)))();
    playSfxAt(0x172, NULL, NULL);
    cameraTrackActive = defaultMode;
    cameraTrackReset = 0;
    D_80246FD0 = 0;
    D_80246FD4 = 0;
    if (findComponentByTag(cameraActor, 0x40000000) == NULL) {
        spawnComponent(cameraActor, 0x38, 0x40000000);
    }
    pathStartA = cellEntryOffsets[1] + (((Head *)trackPathTable)->m8 + 8);
    pathStartB = cellEntryOffsets[1] + (((Head *)trackPathTable)->mC + 0xC);
    if (findComponentByTag(cameraActor, 0x10000018) == NULL) {
        spawnComponent(cameraActor, 0x70, 0x10000018);
    }
    if (findComponentByTag(cameraActor, 0x10000019) == NULL) {
        spawnComponent(cameraActor, 0x70, 0x10000019);
    }
    pathCamComp = findComponentByTag(cameraActor, 0x40000000);
    if (pathCamComp != NULL) {
        pathCamComp->mC = cellEntryOffsets[1] + (((Head *)trackPathTable)->m10 + 0x10);
        pathNodeCount = findPathSegmentForPoint(pathCamComp->mC, playerNode);
        pathCamComp->m10 = pathNodeCount;
        pathCamComp->m30 = 0;
        pathCamComp->m34 = 0;
        pathCamComp->m14 = pathCamComp->mC + (pathNodeCount * 0x1C + 0x30);
        pathCamComp->m18 = pathCamComp->m10;
        stepPathFollower(cameraActor);
    }
    pathCompA = findComponentByTag(cameraActor, 0x10000018);
    if (pathCompA != NULL) {
        pathCompA->m4C = 0x7FFFFFFF;
        pathCompA->mC = pathStartA;
        pathCompA->m28 = 0;
        pathCompA->m2C = 0;
        pathCompA->m30 = 0;
        pathCompA->m34 = 0;
        pathCompA->m38 = 0;
        pathCompA->m54 = 0;
        pathCompA->m50 = -1;
        pathCompA->m68 = -1;
        pathCompA->m64 = 0;
        findNearestPathSegment(pathCompA, (u8 *)playerNode + 0x14);
    }
    pathCompB = findComponentByTag(cameraActor, 0x10000019);
    if (pathCompB != NULL) {
        pathCompB->m4C = 0x7FFFFFFF;
        pathCompB->mC = pathStartB;
        pathCompB->m28 = 0;
        pathCompB->m2C = 0;
        pathCompB->m30 = 0;
        pathCompB->m34 = 0;
        pathCompB->m38 = 0;
        pathCompB->m54 = 0;
        pathCompB->m68 = -1;
        pathCompB->m50 = -1;
        pathCompB->m64 = 0;
        findNearestPathSegment(pathCompB, (u8 *)playerNode + 0x14);
    }
    cameraTrackCooldown = 0;
    updateCameraOnTrack();
    launchObject->mE &= 0x7FFF;
}

