#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void playSfxAt(int, int, int);
extern void resetAmbientSoundTimer(void);
extern int gAltStateBlockPtr;
extern int startupDataBlockA;
extern int displayConfigVariant;

typedef struct {
    int flags;
} CamSub;

typedef struct {
    char pad[0x2c];
    CamSub *sub;
} CamState;

typedef struct {
    char pad[0xe];
    unsigned short flags;
} LaunchObj;

extern CamState *cameraState;
extern LaunchObj *launchObject;

/* Plays the handoff cue, silences ambient sound, flags the camera and launch object, and clears the active state block's timer. */ void finishCinematicHandoff(void) {
    char *stateBlock;

    playSfxAt(0x95, 0, 0);
    resetAmbientSoundTimer();
    cameraState->sub->flags |= 2;
    if (launchObject != 0) {
        launchObject->flags |= 0x8000;
    }
    if (displayConfigVariant == 0) {
        stateBlock = (char *)startupDataBlockA + 0x40;
    } else {
        stateBlock = (char *)gAltStateBlockPtr + 0x40;
    }
    *(int *)(stateBlock + 0x14) = 0;
}

