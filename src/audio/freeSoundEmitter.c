#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern void *soundEmitterFree;
extern void *soundEmitterActiveHead;

/* Unlinks an emitter from the active list (fixing its neighbours, or the list head) and pushes it onto the free list. */ void freeSoundEmitter(s32 *emitter) {
    void **freeList;
    s32 *neighbor;

    neighbor = (s32 *)emitter[6];
    if (neighbor != NULL) {
        neighbor[5] = emitter[5];
    }
    neighbor = (s32 *)emitter[5];
    if (neighbor != NULL) {
        neighbor[6] = emitter[6];
    } else {
        soundEmitterActiveHead = (void *)emitter[6];
    }
    freeList = &soundEmitterFree;
    emitter[6] = (s32)*freeList;
    *freeList = emitter;
}

