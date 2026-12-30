#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u32 ctrl;
    u32 width;
    u32 burst;
    u32 vSync;
    u32 hSync;
    u32 leap;
    u32 hStart;
    u32 xScale;
    u32 vCurrent;
} OSViCommonRegs;

typedef struct {
    u32 origin;
    u32 yScale;
    u32 vStart;
    u32 vBurst;
    u32 vIntr;
} OSViFieldRegs;

typedef struct {
    u8 type;
    OSViCommonRegs comRegs;
    OSViFieldRegs fldRegs[2];
} OSViMode;

void syncFrame(s32);
void osViSetMode(OSViMode *);
void osViSetSpecialFeatures(u32);
void osViBlack(u8);

extern s32 osTvType;
extern s16 viewWidthA;
extern s16 viewHeightA;
extern s16 viewWidthB;
extern s16 viewHeightB;
extern OSViMode osViModeTable[];
extern s32 screenHeight;
extern OSViMode curViMode;
extern s32 screenWidth;

/* Picks the VI mode and screen height for the TV type (PAL, NTSC or MPAL), fills in the
 * view sizes and the current VI mode, then programs the video interface. */
void initScreenMode(void) {
    s32 viModeIndex;

    syncFrame(0);
    switch (osTvType) {
    case 0:
        viModeIndex = 0x10;
        screenHeight = 0x100;
        break;
    case 1:
        viModeIndex = 0x2;
        screenHeight = 0xF0;
        break;
    case 2:
        viModeIndex = 0x1E;
        screenHeight = 0xF0;
        break;
    }

    viewWidthA = screenWidth * 2;
    viewHeightA = screenHeight * 2;
    viewWidthB = screenWidth * 2;
    viewHeightB = screenHeight * 2;

    curViMode = osViModeTable[viModeIndex];
    curViMode.comRegs.width = screenWidth;
    curViMode.comRegs.xScale = (screenWidth << 10) / 640;
    curViMode.fldRegs[0].origin = screenWidth * 2;
    curViMode.fldRegs[1].origin = screenWidth * 2;
    if (osTvType == 0) {
        curViMode.fldRegs[0].vStart = 0x4F0248;
        curViMode.fldRegs[1].vStart = 0x4F0248;
    }

    osViSetMode(&curViMode);
    osViSetSpecialFeatures(0x5A);
    osViBlack(1);
}
