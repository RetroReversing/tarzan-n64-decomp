#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0xE];
    s16 f0E;
    u8 pad10[0xF0];
    void *f100;
    u8 pad104[0x40];
} Struct80190F00;

extern s8 D_800DD224;
extern s8 D_800DD225;
extern u8 probeMode;
extern Struct80190F00 defaultDataBlock;
extern u8 D_800FE570[];
extern Struct80190F00 D_80190F00[];
extern s32 raceTimerHud;
extern s32 hudSecondaryInfoPtr;
extern s32 hudMenuInfoPtr;
extern s32 D_8019010C;
extern s32 D_801905F4;
extern s32 compassObj;
extern s32 coinMeterActive;
extern s32 D_80190748;
extern s32 D_80190820;
extern s32 D_80190D90;
extern s32 D_80192090;
extern s32 D_80192168;

void resetHealthBarSegments(void);
void initHudSecondaryList(void);
void initHudState(void);
void initCompassHud(void);
void initHudMenuList(void);
void resetHealthBarHud(void);
void initCoinHud(void);
void initHudTallyState(void);

/* Clears the HUD state and per-slot HUD records, then runs the init functions that match the current probe mode. */ void resetHudForMode(void) {
    s32 slot;

    D_80192168 = 0;
    raceTimerHud = 0;
    hudSecondaryInfoPtr = 0;
    hudMenuInfoPtr = 0;
    compassObj = 0;
    D_80192090 = 0;
    D_80190820 = 0;
    D_8019010C = 0;
    D_80190D90 = 0;
    D_80190748 = 0;
    D_801905F4 = 0;
    coinMeterActive = 0;
    D_800DD224 = 0;
    D_800DD225 = 0;

    for (slot = 0; slot < 0xD; slot++) {
        Struct80190F00 *hudSlot = &D_80190F00[slot];

        *hudSlot = defaultDataBlock;
        hudSlot->f0E = 0;
        hudSlot->f100 = D_800FE570;
    }

    coinMeterActive = 0;
    resetHealthBarSegments();

    switch ((s8)probeMode) {
        case 0xE:
        case 0xF:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
            initHudTallyState();
            break;
        case 4:
        case 7:
        case 8:
            initHudTallyState();
            initHudSecondaryList();
            initHudMenuList();
            resetHealthBarHud();
            break;
        case 0xC:
            initHudTallyState();
            initCoinHud();
            initHudSecondaryList();
            initHudMenuList();
            resetHealthBarHud();
            initCompassHud();
            break;
        case 0xD:
            initCoinHud();
            initHudMenuList();
            resetHealthBarHud();
            initCompassHud();
            break;
        default:
            initHudTallyState();
            initHudSecondaryList();
            initHudMenuList();
            resetHealthBarHud();
            initCompassHud();
            break;
    }

    initHudState();
}

