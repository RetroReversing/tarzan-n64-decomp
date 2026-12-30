#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern void *cameraActor;
extern s32 D_80249478[];
extern s32 D_80249484[];
extern s16 checkpointIndex;

/* Sets checkpointIndex to the first of the three checkpoint ranges that contains the camera's track position, or -1 if none does. */ void findRaceCheckpoint(void) {
    s32 i;
    u8 *cameraData;
    s32 trackPos;

    cameraData = *(u8 **) ((u8 *) cameraActor + 0x38);
    checkpointIndex = -1;
    trackPos = *(s32 *) (cameraData + 0x14);
    for (i = 0; i < 3; i++) {
        if (D_80249478[i] <= trackPos && trackPos <= D_80249484[i]) {
            checkpointIndex = i;
            break;
        }
    }
}

