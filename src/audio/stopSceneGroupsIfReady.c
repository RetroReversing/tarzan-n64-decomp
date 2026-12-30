#include "common_main.h"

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
