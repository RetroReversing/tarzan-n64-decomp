#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
void *allocQuadBlock(s32, void *);
void initTextureDesc(void *, void *, void *);
void initAssetPairEntry(void *, void *, void *);
extern u8 quadBlockHeap[];

/* Turns the offsets in a loaded asset header into pointers: fills the pair and object tables, then copies the extra table into a new allocation (or clears it when absent). */ void initAssetTables(u8 *arg0) {
    u8 *pairSrc;
    u8 *pairDst;
    u8 *extraDst;
    s32 *extraWords;
    s32 count;
    s32 objIndex;
    u8 *objSrc;
    u8 *objDst;
    u8 *extraSrc;
    s32 extraCount;

    count = *(s32 *)(arg0 + 0x4);
    pairDst = *(u8 **)(arg0 + 0xC);
    pairSrc = *(u8 **)(arg0 + 0x10) + (*(s32 *)(*(u8 **)(arg0 + 0x10) + 0x10) + 0x10);
    while (--count != -1) {
        initAssetPairEntry(pairSrc, pairDst, *(void **)(arg0 + 0x10));
        pairSrc += 0x4;
        pairDst += 0xC;
    }

    count = *(s32 *)(arg0 + 0x0);
    objDst = *(u8 **)(arg0 + 0x8);
    objSrc = *(u8 **)(arg0 + 0x10) + (*(s32 *)(*(u8 **)(arg0 + 0x10) + 0xC) + 0xC);
    objIndex = 0;
    while (--count != -1) {
        initTextureDesc(objSrc, objDst, *(void **)(arg0 + 0x10));
        objSrc += 0x10;
        *(u8 **)(objDst + 0x34) = arg0;
        *(s16 *)(objDst + 0x38) = objIndex;
        objIndex++;
        objDst += 0x3C;
    }

    if (*(s32 *)(*(u8 **)(arg0 + 0x10) + 0x1C) != 0) {
        extraSrc = *(u8 **)(arg0 + 0x10) + (*(s32 *)(*(u8 **)(arg0 + 0x10) + 0x1C) + 0x1C);
        extraCount = *(s32 *)extraSrc;
        extraWords = (s32 *)(extraSrc + 4);
        extraDst = allocQuadBlock(extraCount * 0x60, quadBlockHeap);
        *(s32 *)(arg0 + 0x18) = extraCount;
        *(u8 **)(arg0 + 0x1C) = extraDst;
        while (--extraCount != -1) {
            *(s32 *)(extraDst + 0x3C) = *extraWords++;
            extraDst += 0x60;
        }
    } else {
        *(s32 *)(arg0 + 0x18) = 0;
        *(u8 **)(arg0 + 0x1C) = NULL;
    }

    if (*(s32 *)(*(u8 **)(arg0 + 0x10) + 0x18) != 0) {
        *(u8 **)(arg0 + 0x14) = *(u8 **)(arg0 + 0x10) + *(s32 *)(*(u8 **)(arg0 + 0x10) + 0x18);
    } else {
        *(u8 **)(arg0 + 0x14) = NULL;
    }
}

