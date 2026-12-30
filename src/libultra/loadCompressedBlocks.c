#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 start;
    s32 end;
} FileEntry;

typedef struct {
    void *unk0;
    void *unk4;
} Pool;

void *findFreeBlock(u32, void *);
void *heapAllocOrCompact(s32, void *);
void *allocQuadBlock(s32, void *);
void heapFreeBlock(void *, void *);
s32 getDecompressedSize(void *);
void decompressData(void *, void *);
void dmaCopyFromRom(void *, s32, s32);
void syncGfxTask(s32);
void osWritebackDCacheAll(void);

extern Pool quadBlockHeap;
extern char sCompressedHeaderBuf[];
extern char D_801CE000[];

/* Loads blockCount 2 KB blocks of a compressed file from ROM into dest, decompressing when needed; uses a scratch buffer when the cache can't hold it. */ s32 loadCompressedBlocks(FileEntry *entry, s32 firstBlock, void *dest, s32 blockCount) {
    void *src;
    void *dst;
    s32 romAddr;
    s32 compressedSize;
    s32 decompressedSize;
    s32 rawSize;
    s32 srcAllocated;
    s32 dstBytes;
    void *block;

    if (blockCount == 0) {
        return 0;
    }
    if (entry->start == -1) {
        return -1;
    }

    romAddr = entry->start;
    dmaCopyFromRom(sCompressedHeaderBuf, romAddr, 0x10);
    rawSize = blockCount << 11;
    decompressedSize = getDecompressedSize(sCompressedHeaderBuf);
    if (decompressedSize <= 0) {
        do { dmaCopyFromRom(dest, romAddr + (firstBlock << 11), rawSize); } while (0);
        return 0;
    }

    if ((firstBlock != 0) || (blockCount != (decompressedSize + 0x7FF) / 0x800)) {
        dstBytes = ((decompressedSize + 0x7FF) / 0x800) << 11;
    } else {
        dstBytes = 0;
    }

    compressedSize = ((entry->end - entry->start + 0xF) / 16) * 16;
    block = findFreeBlock(compressedSize >> 2, quadBlockHeap.unk4);
    if ((block == 0) && (compressedSize < (0x64000 - dstBytes))) {
        src = (void *)(D_801CE000);
        src = (void *)((char *)src + (s32)(dstBytes));
        srcAllocated = 0;
        syncGfxTask(0);
    } else {
        if (block != 0) {
            src = heapAllocOrCompact(compressedSize, &quadBlockHeap);
        } else {
            src = allocQuadBlock(compressedSize, &quadBlockHeap);
        }
        srcAllocated = 1;
    }

    dmaCopyFromRom(src, romAddr, compressedSize);
    osWritebackDCacheAll();

    if (dstBytes != 0) {
        block = findFreeBlock((decompressedSize + 3) >> 2, quadBlockHeap.unk4);
        if ((block == 0) && (decompressedSize <= 0x63FFF)) {
            dst = D_801CE000;
            dstBytes = 0;
            syncGfxTask(0);
        } else if (block != 0) {
            dst = heapAllocOrCompact(decompressedSize, &quadBlockHeap);
        } else {
            dst = allocQuadBlock(decompressedSize, &quadBlockHeap);
        }
        decompressData(dst, src);
        memcpy(dest, (void *)((firstBlock << 11) + (s32)dst), rawSize);
    } else {
        decompressData(dest, src);
    }

    if (srcAllocated != 0) {
        heapFreeBlock(src, &quadBlockHeap);
    }
    if (dstBytes != 0) {
        heapFreeBlock(dst, &quadBlockHeap);
    }
    osWritebackDCacheAll();
    return 0;
}

