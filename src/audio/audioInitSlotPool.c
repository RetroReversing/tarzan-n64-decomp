#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to audioInitSlotPool in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct AudioSlot { struct AudioSlot *next; struct AudioSlot *prev; u8 *buf; s32 a, b; } AudioSlot;
extern AudioSlot *audioSlotArray;
extern u8 *audioSlotBuffers;
extern s32 D_80083338;
extern s32 audioActiveSlotHead;
extern AudioSlot *audioFreeSlotHead;
extern void *(*audioAllocFn)(s32, s32);
void osInvalDCache(void *, s32);

/* Allocates the slot array and a 256-byte buffer per slot, then links the slots into the free list. */
/* Allocates the audio slot array and a 256-byte buffer per slot, then links the slots into the free list starting at audioFreeSlotHead. */ void audioInitSlotPool(s32 slotCount) {
    s32 i;
    void *(**alloc)(s32, s32) = &audioAllocFn;
    s32 totalBytes;

    audioSlotArray = (*alloc)(slotCount * sizeof(AudioSlot), 0);
    totalBytes = slotCount << 8;
    audioSlotBuffers = (*alloc)(totalBytes, 0);
    osInvalDCache(audioSlotBuffers, totalBytes);
    audioActiveSlotHead = 0;
    audioFreeSlotHead = audioSlotArray;
    audioSlotArray[0].buf = audioSlotBuffers;
    audioSlotArray[0].prev = NULL;
    for (i = 1; i < slotCount; i++) {
        audioSlotArray[i].prev = &audioSlotArray[i - 1];
        audioSlotArray[i].buf = audioSlotBuffers + i * 0x100;
        audioSlotArray[i - 1].next = &audioSlotArray[i];
    }
    D_80083338 = 0;
    audioSlotArray[i - 1].next = NULL;
}

