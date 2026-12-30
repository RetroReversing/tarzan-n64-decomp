#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void loadAssetObjectFromRecord(void *record);
void initSlotHandles(void *handles);
void queueIdleLoadAndDrain(void *handles);
extern char D_801677F0[];
extern char D_80167814[];
extern char D_80167838[];
extern char spawnFollowActorNearAnchor[];
extern char D_80167880[];
extern char D_801678A4[];
extern char D_801681A4[];

/* Loads the six asset records used by the slot screens, then initializes the slot handles and starts the idle load queue. */
void loadSlotScreenAssets(void) {
    loadAssetObjectFromRecord(&D_801677F0);
    loadAssetObjectFromRecord(&D_80167814);
    loadAssetObjectFromRecord(&D_80167838);
    loadAssetObjectFromRecord(&spawnFollowActorNearAnchor);
    loadAssetObjectFromRecord(&D_80167880);
    loadAssetObjectFromRecord(&D_801678A4);
    initSlotHandles(&D_801681A4);
    queueIdleLoadAndDrain(&D_801681A4);
}

