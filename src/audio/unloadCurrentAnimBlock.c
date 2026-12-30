#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
void stopSoundEntityLocked(s32);
void popAndUnloadSceneGroup(void);
void heapFree(void *);
extern void *animBlockPtr;
extern s32 animSceneEntry;

/* Unloads the current animation block if one is loaded: stops its sound entity, pops its scene group, frees the block and marks the scene entry empty (-1). */ void unloadCurrentAnimBlock(void) {
    s32 *entryPtr;

    entryPtr = &animSceneEntry;
    if (*entryPtr >= 0) {
        stopSoundEntityLocked(*entryPtr);
        popAndUnloadSceneGroup();
        heapFree(animBlockPtr);
        *entryPtr = -1;
    }
}

