#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void * attachActorDataBlock(void *, s32);
void * findComponentByTag(void *, s32);
s32 * spawnActor(s32, s32, s32, u16, u16);
void * spawnComponent(void *, s32, s32);
void func_80167CC0_code_8015C000(void);
void func_80168750_code_8015C000(void *);
s32 func_80168858_code_8015C000(void *, void *);
void func_80169348_code_8015C000(void *, void *);
void func_8024039C_code_80240000_E1400(void);
extern s32 startupDataBlockA;
extern s32 gAltStateBlockPtr;
extern void *cameraTargetDataBlock;
extern s32 (*D_802473B4)(void);
extern s32 D_80247430;
extern s32 assetBlockBase;
extern void *cameraActor;
extern void *playerAnchorNode;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;
extern s32 displayConfigVariant;
extern u8 *trackPathTable;
extern u8 *cellEntryOffsets[];
extern s32 *cameraTrackedActor;

typedef struct { char pad0[0x14]; s32 m14; } Rec_var_v0;
typedef struct { char pad0[0x4]; s32 m4; } Rec_playerAnchorNode;
typedef struct { char pad0[0x8]; s32 m8; s32 mC; s32 m10; } Rec_trackPathTable;
typedef struct { char pad0[0xC]; void *mC; s32 m10; void *m14; s32 m18; char pad1C[0x14]; s32 m30; s32 m34; } Rec_temp_v0_2;
typedef struct { char pad0[0xC]; void *mC; char pad10[0x18]; s32 m28; s32 m2C; s32 m30; s32 m34; s32 m38; char pad3C[0x10]; s32 m4C; s32 m50; s32 m54; char pad58[0xC]; s32 m64; s32 m68; } Rec_temp_v0_4;
typedef struct { char pad0[0xA8]; s32 mA8; s32 mAC; s32 mB0; s32 mB4; } Rec_playerNode;
typedef struct { char pad0[0xC]; s16 mC; u16 mE; s32 m10; char pad14[0x1C]; s32 m30; char pad34[0x38]; s32 m6C; } Rec_temp_v0_6;

/* Resets player mode and anchors for a new track, then spawns or updates the camera path components and the tracked actor. */ void initTrackCameraState(void) {
    s32 temp_a1;
    s32 pathNodeCount;
    u16 prevMode;
    void *pathCursor;
    void *pathStartA;
    void *pathStartB;
    void *pathCamComp;
    void *pathCompA;
    void *pathCompB;
    void *actorDataBlock;
    void *cameraBlock;
    s32 defaultMode;

    if (displayConfigVariant == 0) {
        cameraBlock = (void *)(startupDataBlockA + 0x40);
    } else {
        cameraBlock = (void *)(gAltStateBlockPtr + 0x40);
    }
    do { (((Rec_var_v0 *) cameraBlock)->m14) = 0; } while (0);
    prevMode = playerMode;
    D_80247430 = 0;
    cameraTrackedActor = NULL;
    defaultMode = 1;
    playerMode = defaultMode;
    prevPlayerMode = prevMode;
    D_802473B4();
    (((Rec_playerAnchorNode *) playerAnchorNode)->m4) = (s32) (assetBlockBase + 0x2ED4);
    func_80167CC0_code_8015C000();
    if (findComponentByTag(cameraActor, 0x40000000) == NULL) {
        spawnComponent(cameraActor, 0x38, 0x40000000);
    }
    pathStartA = cellEntryOffsets[1] + ((((Rec_trackPathTable *) trackPathTable)->m8) + 8);
    pathStartB = cellEntryOffsets[1] + ((((Rec_trackPathTable *) trackPathTable)->mC) + 0xC);
    if (findComponentByTag(cameraActor, 0x10000018) == NULL) {
        spawnComponent(cameraActor, 0x70, 0x10000018);
    }
    if (findComponentByTag(cameraActor, 0x10000019) == NULL) {
        spawnComponent(cameraActor, 0x70, 0x10000019);
    }
    pathCamComp = findComponentByTag(cameraActor, 0x40000000);
    if (pathCamComp != NULL) {
        pathCursor = cellEntryOffsets[1] + ((((Rec_trackPathTable *) trackPathTable)->m10) + 0x10);
        (((Rec_temp_v0_2 *) pathCamComp)->mC) = pathCursor;
        pathNodeCount = func_80168858_code_8015C000(pathCursor, playerNode);
        (((Rec_temp_v0_2 *) pathCamComp)->m10) = pathNodeCount;
        (((Rec_temp_v0_2 *) pathCamComp)->m30) = 0;
        (((Rec_temp_v0_2 *) pathCamComp)->m34) = 0;
        (((Rec_temp_v0_2 *) pathCamComp)->m14) = (u8 *)(((Rec_temp_v0_2 *) pathCamComp)->mC) + ((pathNodeCount * 0x1C) + 0x30);
        (((Rec_temp_v0_2 *) pathCamComp)->m18) = (((Rec_temp_v0_2 *) pathCamComp)->m10);
        func_80168750_code_8015C000(cameraActor);
    }
    pathCompA = findComponentByTag(cameraActor, 0x10000018);
    if (pathCompA != NULL) {
        (((Rec_temp_v0_4 *) pathCompA)->m4C) = 0x7FFFFFFF;
        (((Rec_temp_v0_4 *) pathCompA)->mC) = pathStartA;
        (((Rec_temp_v0_4 *) pathCompA)->m28) = 0;
        (((Rec_temp_v0_4 *) pathCompA)->m2C) = 0;
        (((Rec_temp_v0_4 *) pathCompA)->m30) = 0;
        (((Rec_temp_v0_4 *) pathCompA)->m34) = 0;
        (((Rec_temp_v0_4 *) pathCompA)->m38) = 0;
        (((Rec_temp_v0_4 *) pathCompA)->m54) = 0;
        (((Rec_temp_v0_4 *) pathCompA)->m50) = -1;
        (((Rec_temp_v0_4 *) pathCompA)->m68) = -1;
        (((Rec_temp_v0_4 *) pathCompA)->m64) = 0;
        func_80169348_code_8015C000(pathCompA, (u8 *)(playerNode) + 0x14);
    }
    pathCompB = findComponentByTag(cameraActor, 0x10000019);
    if (pathCompB != NULL) {
        (((Rec_temp_v0_4 *) pathCompB)->m4C) = 0x7FFFFFFF;
        (((Rec_temp_v0_4 *) pathCompB)->mC) = pathStartB;
        (((Rec_temp_v0_4 *) pathCompB)->m28) = 0;
        (((Rec_temp_v0_4 *) pathCompB)->m2C) = 0;
        (((Rec_temp_v0_4 *) pathCompB)->m30) = 0;
        (((Rec_temp_v0_4 *) pathCompB)->m34) = 0;
        (((Rec_temp_v0_4 *) pathCompB)->m38) = 0;
        (((Rec_temp_v0_4 *) pathCompB)->m54) = 0;
        (((Rec_temp_v0_4 *) pathCompB)->m68) = -1;
        (((Rec_temp_v0_4 *) pathCompB)->m50) = -1;
        (((Rec_temp_v0_4 *) pathCompB)->m64) = 0;
        func_80169348_code_8015C000(pathCompB, (u8 *)(playerNode) + 0x14);
    }
    (((Rec_playerNode *) playerNode)->mB4) = defaultMode;
    (((Rec_playerNode *) playerNode)->mA8) = 0x1800;
    (((Rec_playerNode *) playerNode)->mAC) = 0x1800;
    (((Rec_playerNode *) playerNode)->mB0) = 0x1800;
    actorDataBlock = attachActorDataBlock(cameraActor, 5);
    cameraTargetDataBlock = actorDataBlock;
    if (actorDataBlock != NULL) {
        (((Rec_temp_v0_6 *) actorDataBlock)->m30) = 0x400;
        (((Rec_temp_v0_6 *) actorDataBlock)->mC) = 0x203F;
        (((Rec_temp_v0_6 *) actorDataBlock)->m6C) = -0x14;
        (((Rec_temp_v0_6 *) actorDataBlock)->mE) = (u16) ((((Rec_temp_v0_6 *) actorDataBlock)->mE) | 0xC41);
        (((Rec_temp_v0_6 *) actorDataBlock)->m10) = (s32) (assetBlockBase + 0x2E68);
    }
    func_8024039C_code_80240000_E1400();
    cameraTrackedActor = spawnActor(0, 0, 0, 0x86U, 0x11U);
}

