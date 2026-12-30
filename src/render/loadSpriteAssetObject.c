#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadFileAndSetSize();
s32 heapFreeBlock();
s32 initAssetObject();
s32 initSpriteBatch();
extern s32 loadedAssetSize;
extern char quadBlockHeap[];

/* Loads an asset file synchronously, records its size in loadedAssetSize, initialises the object and its sprite batch from it, then frees the block in quadBlockHeap. */ void loadSpriteAssetObject(s32 assetEntry, s32 object) {
    loadedAssetSize = 0;
    loadFileAndSetSize(assetEntry, &loadedAssetSize);
    initAssetObject(object, loadedAssetSize);
    initSpriteBatch(object);
    heapFreeBlock(loadedAssetSize, quadBlockHeap);
}

