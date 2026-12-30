#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern unsigned char sceneGroupsReady;
extern void stopWorkerThread(void), noopSceneGroupStopHook(void);

/* Stops the worker thread and clears sceneGroupsReady, but only when the scene groups are ready. */
void stopSceneGroupsIfReady(void) {
    if (sceneGroupsReady) {
        stopWorkerThread();
        noopSceneGroupStopHook();
        sceneGroupsReady = 0;
    }
}

