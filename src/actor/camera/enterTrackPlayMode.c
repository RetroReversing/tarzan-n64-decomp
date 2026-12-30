#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s32 x, y, z;
} Vec3i;

typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[4];
    Vec3i pos;
    u8 pad20[0x82];
    s16 unkA2;
} Node21C8;

typedef struct {
    u8 pad0[0xE];
    u16 unkE;
} Node2338;

typedef struct {
    void (*enter)(void);
    void (*exit)(void);
} ModeEntry;

typedef struct {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    u8 pad3C[0x10];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 pad58[0xC];
    s32 unk64;
    s32 unk68;
} Comp18;

extern Node21C8 *D_801921C8;
extern Node2338 *D_80192338;
extern void *D_80192214;
extern u16 D_801921BC;
extern u16 D_801922C0;
extern ModeEntry D_802468EC[];
extern void (*D_802468F0)(void);
extern s32 *D_8008A7A8;

extern s32 D_8024676C;
extern s32 D_80246914;
extern s32 D_80246918;
extern s32 D_8024691C;
extern s32 D_80246920;
extern s32 D_80246924;
extern s32 D_80246928;
extern s32 D_8024692C;
extern s32 D_80246930;
extern s32 D_80246934;
extern s32 D_80246938;
extern s32 D_80246940;
extern s32 D_8024694C;
extern s32 D_80246958;
extern s32 D_8024695C;
extern s32 D_80246960;
extern s32 D_80246964;
extern s32 raceTimerCueDone;
extern s32 D_80246988;
extern s32 D_8024698C;
extern s32 D_80246990;
extern s32 D_80246998;
extern s32 D_8024699C;
extern s32 D_80246E70;
extern s16 D_80246E76;
extern s32 D_80173B7C;
extern s32 D_80173B68;
extern s32 D_80173B6C;

void clearTrackOverlayState(void);
void updateTrackPathSegment(void);
Comp18 *func_8000B9E8(void *obj, s32 tag);
void *spawnComponent(void *obj, s32 size, s32 tag);
void func_80169348_code_8015C000(Comp18 *c, Vec3i *pos);

/* Enters track play mode: resets the player's state and the track globals, points the two
 * track components at their path segments, and switches the player to mode 1. */
void enterTrackPlayMode(void) {
    Comp18 *trackComp;
    u8 *pathA;
    u8 *pathB;
    s32 one = 1;

    D_801921C8->unkA2 += 0x800;
    D_801921C8->unkE |= 0x400;
    D_8024676C = 0;
    D_80246918 = 0;
    D_8024691C = 0;
    D_80246920 = 0;
    D_80246924 = 0;
    D_80246930 = 0;
    D_8024694C = 0;
    D_80246E70 = 0;
    D_80246988 = 0;
    D_80246938 = 0;
    D_80246934 = 0x800;
    D_80192338->unkE &= 0x7FFF;
    clearTrackOverlayState();
    D_801922C0 = D_801921BC;
    D_801921BC = one;
    D_802468F0();
    D_802468EC[D_801921BC].enter();
    D_80246928 = 0;
    D_80246940 = 0;
    updateTrackPathSegment();
    D_80246914 = 0;
    raceTimerCueDone = 0;
    pathA = (u8 *)D_8008A7A8 + (D_80246998 * 4 + 4) + (*(volatile s32 **)&D_8008A7A8)[D_80246998 + 1];
    pathB = (u8 *)D_8008A7A8 + (D_8024699C * 4 + 4) + (*(volatile s32 **)&D_8008A7A8)[D_8024699C + 1];
    if (func_8000B9E8(D_80192214, 0x10000018) == NULL) {
        spawnComponent(D_80192214, 0x70, 0x10000018);
    }
    if (func_8000B9E8(D_80192214, 0x10000019) == NULL) {
        spawnComponent(D_80192214, 0x70, 0x10000019);
    }
    trackComp = func_8000B9E8(D_80192214, 0x10000018);
    if (trackComp != NULL) {
        trackComp->unk4C = 0x7FFFFFFF;
        trackComp->unkC = pathA;
        trackComp->unk28 = 0;
        trackComp->unk2C = 0;
        trackComp->unk30 = 0;
        trackComp->unk34 = 0;
        trackComp->unk38 = 0;
        trackComp->unk54 = 0;
        trackComp->unk50 = -1;
        trackComp->unk68 = -1;
        trackComp->unk64 = 0;
        func_80169348_code_8015C000(trackComp, &D_801921C8->pos);
    }
    trackComp = func_8000B9E8(D_80192214, 0x10000019);
    if (trackComp != NULL) {
        trackComp->unk4C = 0x7FFFFFFF;
        trackComp->unkC = pathB;
        trackComp->unk28 = 0;
        trackComp->unk2C = 0;
        trackComp->unk30 = 0;
        trackComp->unk34 = 0;
        trackComp->unk38 = 0;
        trackComp->unk54 = 0;
        trackComp->unk68 = -1;
        trackComp->unk50 = -1;
        trackComp->unk64 = 0;
        func_80169348_code_8015C000(trackComp, &D_801921C8->pos);
    }
    D_80173B7C = one;
    D_80173B68 = 0;
    D_80173B6C = 0;
    D_8024695C = 0;
    D_8024692C = 0;
    D_80246958 = 0;
    D_8024695C = 0;
    D_80246960 = 0;
    D_80246964 = 0;
    D_8024698C = 0;
    D_80246990 = 0;
    *(volatile s16 *)&D_80246E76 = D_801921C8->unkA2 - 0x800;
    *(volatile s16 *)&D_80246E76 = 0;
}

