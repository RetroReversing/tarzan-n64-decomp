#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 clearResourceEntry();
s32 heapFreeBlock();
s32 releaseQuadBlockEntry();
extern char quadBlockHeap[];
extern s32 *objectRefBase;

/* Releases one slot in a bank: frees its heap block (dropping any cache entry that points at it), or clears the slot's loaded handle, then marks the slot empty (-1). */ void releaseBankSlot(void *bank, s32 slotIndex) {
    char *cacheEntry;
    s32 slotHandle;
    s32 slotOffset;
    s32 cacheLeft;
    char *slot;
    char *bankBase;

    bankBase = *(char **)((char *)bank + 0xC);
    slotOffset = (slotIndex * 0x10) + 4;
    slot = bankBase + (*(s32 *)(bankBase + 0x24) + 0x24) + slotOffset;
    if (*(s32 *)(slot + 8) != 0) {
        cacheEntry = (char *)objectRefBase + 4;
        cacheLeft = *objectRefBase;
        cacheLeft--;
        if (cacheLeft != -1) {
            do {
                if (cacheEntry + (*(s32 *)(cacheEntry + 4) + 4) == slot + 8) {
                    releaseQuadBlockEntry(*(s32 *)(slot + 8) + *(s32 *)cacheEntry);
                }
                cacheEntry += 8;
                cacheLeft -= 1;
            } while (cacheLeft != -1);
        }
        heapFreeBlock(*(s32 *)(slot + 8), quadBlockHeap);
        *(s32 *)(slot + 0xC) = -1;
        return;
    }
    slotHandle = *(s32 *)(slot + 0xC);
    if (slotHandle != -1) {
        clearResourceEntry(slotHandle, slotOffset);
        *(s32 *)(slot + 0xC) = -1;
    }
}

