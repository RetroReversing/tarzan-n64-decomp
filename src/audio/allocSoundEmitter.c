#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"

extern void *soundEmitterFree;
extern void *soundEmitterActive;

/* Takes an emitter from the free list, pushes it onto the front of the active list and returns it, or NULL if none are free. */ void *allocSoundEmitter(void) {
    void **freeHead = &soundEmitterFree;
    void **activeHead = &soundEmitterActive;
    s32 *emitter = (s32 *)*freeHead;
    if (emitter == NULL) {
        return NULL;
    }
    *freeHead = (void *)emitter[6];
    emitter[6] = (s32)soundEmitterActive;
    emitter[5] = 0;
    if (*activeHead != NULL) {
        ((s32 *)*activeHead)[5] = (s32)emitter;
    }
    emitter[0] = 0;
    return emitter;
}

