#include "decompdecomp_sync_accd36b25aa1444969c8.h"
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

