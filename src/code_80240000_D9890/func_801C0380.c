#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void playSfxAt(int, int, int);
extern void resetAmbientSoundTimer(void);
extern int D_8006032C;
extern int D_8006011C;
extern int startupConfigVariant;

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

void func_801C0380(void) {
    char *p;

    playSfxAt(0x95, 0, 0);
    resetAmbientSoundTimer();
    cameraState->sub->flags |= 2;
    if (launchObject != 0) {
        launchObject->flags |= 0x8000;
    }
    if (startupConfigVariant == 0) {
        p = (char *)D_8006011C + 0x40;
    } else {
        p = (char *)D_8006032C + 0x40;
    }
    *(int *)(p + 0x14) = 0;
}

