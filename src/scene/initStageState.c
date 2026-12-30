#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_801612E8_code_801612E8(void);
void initActorDefaults(void *);
void initCameraState(u8 *, s32);
void loadAssetObjectFromRecord(void *);
void waitForViewGfxIfActive(void);
s32 func_801646E0_code_801646E0(void *, s32, s32);
s32 func_80165030_code_80165030(s32);
s32 recordProbeBonus(s32);

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
} InitEntry;

typedef struct {
    u8 pad00[0x0C];
    s16 f0C;
    s16 f0E;
    s32 f10;
    union { s32 w; struct { u32 hi:24; u32 lo:8; } b; } f14, f18;
    s32 f1C;
    u8 pad20[0x34];
    union { s32 w; struct { u32 hi:24; u32 lo:8; } b; } f54, f58, f5C;
    u8 pad60[0x46];
    s16 fA6;
    u8 padA8[0x0C];
    s32 fB4;
    u8 padB8[0x48];
    void *f100;
    u8 pad104[0x40];
} ActorObj;

typedef struct {
    u8 pad00[0x1C];
    s32 f1C;
} ViewDesc;

typedef struct {
    u8 pad00[4];
    u8 b4;
    s8 b5;
} HudState;

extern s32 D_800DD21C;
extern s32 D_800DD228;
extern s32 D_8016B740;
extern s32 D_8016B76C;
extern s32 currentMenuScreen;
extern s32 hudRowsDoneMask;
extern s32 D_8016DC60;
extern void *pendingMenuScreen;
extern s32 D_80171ED8;
extern s32 D_80171EDC;
extern s32 D_80171EE0;
extern s32 D_801720F4;
extern s32 D_80172138;
extern s32 hudCompleteAllRows;
extern s32 D_80172144;
extern ViewDesc *activeViewDesc;
extern u8 camTargetPosX;
extern s32 camTargetPosZ[];
extern s8 coinCount;
extern HudState hudRowState;
extern u8 isBearingInBackHalf[];
extern InitEntry isPosInProbeZone[];
extern InitEntry isPosInProbeZoneStrict[];
extern s32 score;
extern u8 updateCameraForActor[];
extern u8 updatePlayerFrame[];
extern u8 updateProbeActor[];

/* Resets the stage at load time: camera, actor table, HUD counters, score and coin totals. */ void initStageState(void) {
    InitEntry *entry;
    ActorObj *actor;
    s32 i;
    s32 tmp;

    if (D_800DD21C & 1) {
        hudRowState.b5 = 0x3F;
    }
    loadAssetObjectFromRecord(isBearingInBackHalf + 8);
    func_801612E8_code_801612E8();
    tmp = activeViewDesc->f1C + 0x20;
    currentMenuScreen = 0;
    D_80171ED8 = 1;
    pendingMenuScreen = updateProbeActor + 0xA8;
    initCameraState(&camTargetPosX, tmp);
    entry = (InitEntry *)((u8 *)isPosInProbeZoneStrict + 0x14);
    camTargetPosZ[3] = 0x384;
    if (D_80171EDC != 0) {
        entry = (InitEntry *)((u8 *)isPosInProbeZone + 0x90);
    }
    actor = (ActorObj *)(updateCameraForActor + 0x138);
    for (i = 0; i < 0x1C; actor++, entry++, i++) {
        initActorDefaults(actor);
        actor->f0E = (s16)entry->f14;
        if ((entry->f10 & 0x7000) == 0x3000) {
            actor->f54.b.hi = 0;
            actor->f58.b.hi = 0;
            actor->f5C.b.hi = 0;
            actor->f14.b.hi = entry->f00;
            actor->f18.b.hi = entry->f04;
            actor->f1C = entry->f08;
        } else {
            actor->f54.b.hi = entry->f00;
            actor->f58.b.hi = entry->f04;
            actor->f5C.b.hi = 0;
            actor->f14.w = 0;
            actor->f18.w = 0;
            actor->f1C = entry->f08;
        }
        actor->f0C = (s16)entry->f10;
        actor->f100 = &camTargetPosX;
        actor->f10 = entry->f0C;
        actor->fA6 = 0;
        actor->fB4 = 1;
    }
    for (i = 0; i < 6; i++) {
        func_80165030_code_80165030(i);
    }
    {
        s32 *p = &D_800DD228;
        if (*p == 0 && (hudRowState.b4 & 0xF) == 0xF) {
            *p = 1;
        } else {
            *p = 0;
        }
    }
    func_801646E0_code_801646E0(updatePlayerFrame + 0x188, 4, 0x600);
    func_801646E0_code_801646E0(updatePlayerFrame + 0x188 - 0x11B8, 4, 0x380);
    func_801646E0_code_801646E0(updatePlayerFrame + 0x188 - 0xCA8, 4, 0x380);
    if (D_80171EDC != 0) {
        D_801720F4 = 0;
    } else {
        D_801720F4 = 1;
    }
    D_80171EE0 = 0x20;
    D_80172144 = 0;
    hudRowsDoneMask = 0;
    hudCompleteAllRows = 0;
    D_8016DC60 = 0;
    D_8016B740 = score;
    D_80172138 = (s32)coinCount;
    D_8016B76C = (s32)coinCount;
    recordProbeBonus(score);
    waitForViewGfxIfActive();
}

