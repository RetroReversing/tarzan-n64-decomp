#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to heapAllocBlock in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 waitForHeapLock();
s32 signalHeapMesgQueue(u16 *, u16 *);
extern u16 *heapFirstBlock;

/* Allocates a 16-byte aligned payload of size bytes from the heap block list, tagging the block
   with type. Picks the last free block large enough, splits off the remainder when it is at least
   0x20 bytes, and returns the payload pointer or NULL. */
/* Allocates a 16-byte aligned payload of size bytes from the heap block list, tagging the block with type. Picks the last free block large enough, splits off the remainder when it is at least 0x20 bytes, and returns the payload pointer or NULL. */ u16 *heapAllocBlock(s32 size, s32 type) {
    u16 *bestBlock;
    u16 *scanBlock;
    u16 *payload;
    char *nextHeader;
    s16 tag;
    u16 headFlags;
    s32 alignedSize;

    payload = NULL;
    tag = type;
    if (size) {
        waitForHeapLock();
        scanBlock = heapFirstBlock;
        headFlags = *scanBlock;
        alignedSize = size + 0xF;
        size = alignedSize & ~0xF;
        bestBlock = NULL;
        if (!(headFlags & 8)) {
            do {
                if (((*(u16 *)((char *)(scanBlock) + 0)) & 1) && ((u32) (*(u32 *)((char *)(scanBlock) + 4)) >= (u32)size)) {
                    bestBlock = scanBlock;
                }
                nextHeader = (char *)scanBlock + (*(u32 *)((char *)(scanBlock) + 4));
                scanBlock = (u16 *)(nextHeader + 0x10);
            } while (!((*(u16 *)(nextHeader + 0x10)) & 8));
        }
        if (bestBlock != NULL) {
            payload = (void *) ((0x10) + (s32) bestBlock);
            (*(u16 *)((char *)(bestBlock) + 0)) = 2;
            (*(s16 *)((char *)(bestBlock) + 2)) = tag;
            if ((u32)size != (*(u32 *)((char *)(bestBlock) + 4))) {
                scanBlock = (void *) ((s32)payload + (u32)size);
                if ((u32) ((*(u32 *)((char *)(bestBlock) + 4)) - (u32)size) >= 0x20U) {
                    (*(u16 *)((char *)(scanBlock) + 0)) = 1;
                    (*(s32 *)((char *)(scanBlock) + 4)) = (s32) (((*(u32 *)((char *)(bestBlock) + 4)) - (u32)size) - 0x10);
                    (*(u32 *)((char *)(bestBlock) + 4)) = (u32)size;
                }
            }
        }
        signalHeapMesgQueue(bestBlock, scanBlock);
    }
    return payload;
}
