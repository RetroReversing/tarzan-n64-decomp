#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
} Sub40;

typedef struct {
    u8 pad0[0x40];
    Sub40 unk40;
} Obj60;

typedef struct {
    s16 unk0;
    u16 unk2;
    u8 *unk4;
} Unk21E0;

typedef struct {
    u8 pad0[0xA8];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
} Unk21C8;

extern s32 D_8024676C;
extern s32 D_80246914;
extern s32 D_800DD220;
extern s32 D_800A6B8C;
extern Obj60 *D_8006011C;
extern Obj60 *D_8006032C;
extern s32 racePhase;
extern s32 D_80246998;
extern s32 D_8024699C;
extern s32 D_802469A0;
extern s32 D_802469A4;
extern s32 D_802469A8;
extern s32 D_80246770;
extern s32 D_80246910;
extern u8 *D_800E18A4;
extern Unk21E0 *D_801921E0;
extern void *D_80192214;
extern Unk21C8 *D_801921C8;

void func_80166104_code_8015C000(void);
void *func_80001530(s32 sfxId, void *owner, void *pos);
void func_8015D4D4_code_8015C000(void);
void *func_8000B9E8(void *obj, s32 tag);
void *spawnComponent(void *obj, s32 size, s32 tag);

/* Sets the race stage state from the mode in D_800DD220 (sfx, speeds and timers per stage), then points the player anchor at the camera blob and attaches the race components to the camera actor. */ void initRaceStageState(void) {
    Sub40 *timerData;
    D_8024676C = 0;
    D_80246914 = 0;
    func_80166104_code_8015C000();
    switch (D_800DD220) {
    case 0:
        if (D_800A6B8C == 0) {
            timerData = &D_8006011C->unk40;
        } else {
            timerData = &D_8006032C->unk40;
        }
        timerData->unk14 = 0;
        D_80246998 = 1;
        D_8024699C = 2;
        D_802469A0 = 0x2200;
        D_802469A4 = 0x2E00;
        racePhase = 0;
        D_80246770 = 0;
        D_802469A8 = 0x1A00;
        func_80001530(0x275, NULL, NULL);
        D_80246910 = 0;
        break;
    case 1:
        if (D_800A6B8C == 0) {
            timerData = &D_8006011C->unk40;
        } else {
            timerData = &D_8006032C->unk40;
        }
        timerData->unk14 = 0;
        racePhase = 1;
        D_80246998 = 1;
        D_8024699C = 2;
        D_802469A0 = 0x2200;
        D_802469A4 = 0x2E00;
        D_80246770 = 0;
        D_802469A8 = 0x1A00;
        func_80001530(0x276, NULL, NULL);
        D_80246910 = 0;
        break;
    case 2:
        D_802469A0 = 0x2800;
        D_802469A4 = 0x3400;
        racePhase = 2;
        D_80246770 = 0;
        D_80246998 = 1;
        D_8024699C = 2;
        D_802469A8 = 0x2000;
        func_80001530(0x277, NULL, NULL);
        D_80246910 = 1;
        break;
    case 3:
        D_802469A0 = 0x2800;
        D_802469A4 = 0x3400;
        racePhase = 3;
        D_80246770 = 0;
        D_80246998 = 1;
        D_8024699C = 2;
        D_802469A8 = 0x2000;
        func_80001530(0x277, NULL, NULL);
        D_80246910 = 1;
        break;
    }
    func_8015D4D4_code_8015C000();
    if (D_80246910 != 0) {
        D_801921E0->unk4 = D_800E18A4 + 0x2154;
        D_801921E0->unk0 = 0;
    } else {
        D_801921E0->unk4 = D_800E18A4 + 0x20E8;
        D_801921E0->unk0 = 0;
    }
    if (func_8000B9E8(D_80192214, 0x10000000) == NULL) {
        spawnComponent(D_80192214, 0x4C, 0x10000000);
    }
    if (func_8000B9E8(D_80192214, 0x10000002) == NULL) {
        spawnComponent(D_80192214, 0x1C, 0x10000002);
    }
    D_801921C8->unkB4 = 1;
    D_801921C8->unkA8 = 0x1400;
    D_801921C8->unkAC = 0x1400;
    D_801921C8->unkB0 = 0x1400;
    D_801921E0->unk2 |= 0x400;
}

