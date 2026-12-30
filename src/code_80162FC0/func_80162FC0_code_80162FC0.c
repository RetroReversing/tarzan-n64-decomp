#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_800987FC in WWF War Zone (81% similar) by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void loadAssetObjectFromRecord();

s32 func_8004B5C8();
extern char D_80167838[];
extern char spawnFollowActorNearAnchor[];
extern char D_279B0200[];
extern char D_801677F0[];
extern char D_80167880[];
extern char D_80167814[];

extern char D_801681A4[];
extern char D_801678A4[];
void func_80162FC0_code_80162FC0(void) {
    loadAssetObjectFromRecord(&D_801677F0);
    loadAssetObjectFromRecord(&D_80167814);
    loadAssetObjectFromRecord(&D_80167838);
    loadAssetObjectFromRecord(&spawnFollowActorNearAnchor);
    loadAssetObjectFromRecord(&D_80167880);
    loadAssetObjectFromRecord(&D_801678A4);
    initSlotHandles(&D_801681A4);
    queueIdleLoadAndDrain(&D_801681A4);
}

