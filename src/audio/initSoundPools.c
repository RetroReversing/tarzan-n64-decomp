#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_800926E8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct N9 { struct N9 *next; struct N9 *prev; s32 pad[4]; } N9;
typedef struct S9 { u8 a; u8 b; u8 pad[0xFF6]; } S9;
extern N9 sndNodePool[];
extern N9 *sndFreeNodes;
extern S9 sndPlayerSlots[];
extern s32 sNextEntityId;

/* Resets the 8 sound player slots, links all 256 nodes of the pool into the free list, and zeroes the next entity id. */ void initSoundPools(void) {
    u32 slot;
    s32 nodeIndex;
    N9 *prev;
    N9 *node;

    for (slot = 0; slot < 8; slot++) {
        sndPlayerSlots[slot].a = 0;
        sndPlayerSlots[slot].b = 1;
    }
    prev = NULL;
    sndFreeNodes = sndNodePool;
    nodeIndex = 0;
    node = sndNodePool;
    for (; nodeIndex < 0x100; nodeIndex++) {
        sndNodePool[nodeIndex].prev = prev;
        if (prev != NULL) {
            prev->next = node;
        }
        prev = node;
        node++;
    }
    prev->next = NULL;
    sNextEntityId = 0;
}

