#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern void initScreenFadeState(void);
extern char soundEmitterPool[];
extern s32 *soundEmitterFree;
extern s32 soundEmitterActiveHead;

/* Resets the sound emitter pool: chains its 24 entries into a free list, clears the active list and points soundEmitterFree at the pool. */ void initSoundEmitterPool(void) {
    char *nextEntry;
    char *entry;
    s32 remaining;
    s32 *activeListPtr;

    initScreenFadeState();
    entry = soundEmitterPool;
    remaining = 0x16;
    do {
        nextEntry = entry + 0x30;
        *(char **)(entry + 0x18) = nextEntry;
        remaining -= 1;
        entry = nextEntry;
    } while (remaining >= 0);
    *(s32 *)(entry + 0x18) = 0;
    activeListPtr = &soundEmitterActiveHead;
    *activeListPtr = 0;
    soundEmitterFree = (s32 *)((char *)activeListPtr - 0x484);
}

