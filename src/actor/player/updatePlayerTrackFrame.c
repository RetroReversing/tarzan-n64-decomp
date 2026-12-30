#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    void (*fn)(void);
    s32 unk4;
} ModeEntry;
extern void *cameraActor;
extern u16 playerMode;
extern u8 initScaleEffectActor[];
extern s32 D_80244504;
void updatePathFollower(void *);
void func_80241DE4_code_80240000_13E820(void);
s32 getCameraDistanceFlags(void);
void updateAmbientSound(void);
void func_802428D4_code_80240000_13E820(void);
void tickSpawnedChildTimer(void);
void snapCameraTargetToPlayer(void);
/* Per-frame update: follows the camera along the track, runs the current player mode handler, snaps the player to the track path, updates ambient sound and the spawned child, and stores the camera distance flags. */ void updatePlayerTrackFrame(void) {
    updatePathFollower(cameraActor);
    ((ModeEntry *)(initScaleEffectActor + 0x5C))[playerMode].fn();
    func_80241DE4_code_80240000_13E820();
    D_80244504 = 0;
    D_80244504 = getCameraDistanceFlags();
    updateAmbientSound();
    func_802428D4_code_80240000_13E820();
    tickSpawnedChildTimer();
    snapCameraTargetToPlayer();
}

