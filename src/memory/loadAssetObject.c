#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 loadFileSizedSync(void *dest);
void initAssetObject(void *asset, s32 header);
void initPoolEntryBatch(void *batch);

/* Loads an asset header into dest using its queried file size, attaches it to the asset object, then initializes the object's pool batch. */
void loadAssetObject(void *dest, void *asset) {
    initAssetObject(asset, loadFileSizedSync(dest));
    initPoolEntryBatch(asset);
}

