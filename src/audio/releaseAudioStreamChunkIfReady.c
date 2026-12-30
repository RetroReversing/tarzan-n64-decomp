#include "common_main.h"

extern u8 sceneGroupsReady;

s32 workerLockAcquire(void);
s32 freeAudioStreamChunk(void);
s32 workerLockRelease(void);

/* Frees the audio stream chunk while the scene's sound groups are ready, holding the worker lock. */
void releaseAudioStreamChunkIfReady(void) {
    if (sceneGroupsReady) {
        workerLockAcquire();
        freeAudioStreamChunk();
        workerLockRelease();
    }
}
