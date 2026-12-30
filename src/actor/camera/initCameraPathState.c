#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
/* Resets the camera path state when a camera sequence starts: clears sound and mode globals, centres
 * the camera on the player, attaches the path follower and the two probe components, and rebuilds
 * the arc height table. */
typedef struct { s32 x, y, z; } Vec3i;
typedef struct {
    s32 m0;
    s32 m4;
    char pad8[0x30];
    s32 m38;
    s32 m3C;
} TrackPathTable;
typedef struct {
    char pad0[0xC];
    u16 mC;
    u16 mE;
    s32 m10;
    Vec3i pos;
    char pad20[0x54];
    s8 m74;
    char pad75[0x2B];
    s16 mA0;
    s16 mA2;
    s16 mA4;
    s16 mA6;
} ActorNode;
typedef struct {
    char pad0[0xC];
    void *mC;
    s32 m10;
    void *m14;
    s32 m18;
    s32 m1C;
    char pad20[0x10];
    s32 m30;
} PathComp;
typedef struct {
    char pad0[0xC];
    void *mC;
    char pad10[0x1C];
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    char pad3C[0x10];
    s32 m4C;
    s32 m50;
    s32 m54;
    char pad58[0xC];
    s32 m64;
} ProbeComp;
typedef struct {
    char pad0[0x4];
    s32 m4;
} AnchorNode;

void *findComponentByTag(void *, s32);
void spawnComponent(void *, s32, s32);
void *attachActorDataBlock(void *, s32);
void setCoinMeterActive(s32);
void resetAmbientSoundTimer(void);
void buildArcHeightTable(void);
s32 updatePathFollower(void *);
s32 findPathSegmentForPoint(void *, void *);
void *playSfxAt(s32, void **, void *);
void func_80249E40_code_80240000_1285A0(void);
extern s32 startupDataBlockA;
extern s32 gAltStateBlockPtr;
extern Vec3i camTargetPosX;
extern s32 * volatile trackPathTable;
extern s32 displayConfigVariant;
extern s32 assetBlockBase;
extern u16 playerHurtType;
extern AnchorNode *playerAnchorNode;
extern s16 pickupRange;
extern void *cameraActor;
extern s16 playerTargetHeading;
extern ActorNode * cameraTarget;
extern void *D_8024D650;
extern void *D_8024D654;
extern s32 D_8024D658;
extern s32 D_8024D664;
extern s32 D_8024D66C;
extern s32 D_8024D670;
extern s32 playerNearby;
extern s32 D_8024D678;
extern s32 D_8024D67C;
extern s32 D_8024D680;
extern s32 D_8024D684;
extern s32 D_8024D688;
extern s32 D_8024D68C;
extern s32 D_8024D694;
extern s32 D_8024D698;
extern s32 kind2SpriteActor;
extern s32 kind1SpriteActor;
extern s32 D_8024D6A4;
extern s32 D_8024D6A8;
extern void (*D_8024EB28)(void);
extern s32 D_8024EB94;
extern s32 D_8024EB98;
extern s32 D_8024EB9C;
extern s32 D_8024EBA0;
extern s32 D_8024EBA8;
extern s32 D_8024EBAC;
extern u16 D_8024ED28;
extern u16 playerMode;
extern ActorNode * playerNode;
extern u16 prevPlayerMode;

void initCameraPathState(void) {
    s32 segIndex;
    void *pathData;
    PathComp *pathComp;
    ActorNode *target;
    ProbeComp *probeA;
    ProbeComp *probeB;
    u16 prevMode;

    cameraTarget = NULL;
    resetAmbientSoundTimer();
    {
        s32 *p;
        if (displayConfigVariant == 0) {
            p = (s32 *)(startupDataBlockA + 0x40);
        } else {
            p = (s32 *)(gAltStateBlockPtr + 0x40);
        }
        p[0x14 / 4] = 0;
    }
    pickupRange = 0x200;
    D_8024EB94 = 0;
    D_8024EB98 = 0;
    D_8024EB9C = 0;
    D_8024EBAC = 0;
    D_8024EBA0 = 0;
    D_8024D66C = 0;
    D_8024D670 = 0;
    D_8024EBA8 = 0;
    D_8024D664 = 0;
    D_8024D68C = 0;
    D_8024D684 = 0;
    D_8024D67C = 0;
    playerNearby = 0;
    D_8024D698 = 0;
    setCoinMeterActive(0);
    playerTargetHeading = 0x800;
    playerNode->mA2 = 0x800;
    camTargetPosX = playerNode->pos;
    playerNode->mA4 = 0;
    playerNode->mA0 = 0;
    playSfxAt(0x95, NULL, NULL);
    if (findComponentByTag(cameraActor, 0x40000000) == NULL) {
        spawnComponent(cameraActor, 0x38, 0x40000000);
    }
    pathComp = findComponentByTag(cameraActor, 0x40000000);
    if (pathComp != NULL) {
        pathData = (s8 *)&trackPathTable[1] + trackPathTable[1];
        pathComp->mC = pathData;
        segIndex = findPathSegmentForPoint(pathData, playerNode);
        pathComp->m30 = 2;
        pathComp->m10 = segIndex;
        pathComp->m14 = (s8 *)pathComp->mC + (segIndex * 0x1C + 0x30);
        pathComp->m18 = pathComp->m10;
        updatePathFollower(cameraActor);
    }
    func_80249E40_code_80240000_1285A0();
    if (cameraTarget == NULL) {
        target = attachActorDataBlock(cameraActor, 5);
        cameraTarget = target;
        if (target != NULL) {
            target->mC = 2U;
            target->mA6 = 0;
            target->mA2 = 0x800;
            target->m10 = assetBlockBase + 0x1008;
            target->mE &= 0x7FFF;
            do {
                target->mC = D_8024ED28;
                target->pos = playerNode->pos;
            } while (0);
        }
    }
    if (playerHurtType == 7) {
        prevMode = playerMode;
        playerMode = 1;
        prevPlayerMode = prevMode;
        D_8024EB28();
        playerAnchorNode->m4 = assetBlockBase + 0x273C;
        playerNode->mA2 = (-pathComp->m1C + 0x800) & 0xFFF;
        playerNode->m74 = 0;
        if (cameraTarget != NULL) {
            cameraTarget->mE |= 0x8000;
        }
    }
    {
        s32 *t = trackPathTable;
        s32 *t2 = trackPathTable;
        D_8024D650 = (s8 *)t2 + (t[0x38 / 4] + 0x38);
        D_8024D654 = (s8 *)t2 + (t[0x3C / 4] + 0x3C);
    }
    if (findComponentByTag(cameraActor, 0x10000018) == NULL) {
        spawnComponent(cameraActor, 0x70, 0x10000018);
    }
    probeA = findComponentByTag(cameraActor, 0x10000018);
    if (probeA != NULL) {
        probeA->mC = D_8024D650;
        probeA->m2C = 0;
        probeA->m30 = 0;
        probeA->m34 = 0;
        probeA->m38 = 0;
        probeA->m4C = 0;
        probeA->m54 = 0;
        probeA->m50 = -1;
        probeA->m64 = 0;
    }
    if (findComponentByTag(cameraActor, 0x10000019) == NULL) {
        spawnComponent(cameraActor, 0x70, 0x10000019);
    }
    probeB = findComponentByTag(cameraActor, 0x10000019);
    if (probeB != NULL) {
        probeB->mC = D_8024D654;
        probeB->m2C = 0;
        probeB->m30 = 0;
        probeB->m34 = 0;
        probeB->m38 = 0;
        probeB->m4C = 0;
        probeB->m54 = 0;
        probeB->m50 = -1;
        probeB->m64 = 0;
    }
    buildArcHeightTable();
    D_8024D658 = 0;
    D_8024D678 = 0;
    D_8024D680 = 0;
    D_8024D694 = 0;
    D_8024D688 = 0;
    kind2SpriteActor = 0;
    kind1SpriteActor = 0;
    D_8024D6A4 = 0;
    D_8024D6A8 = 0;
}

