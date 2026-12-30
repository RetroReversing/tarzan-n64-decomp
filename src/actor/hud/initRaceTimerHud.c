#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK *raceTimerHudObj;
extern s32 bcdRaceTimer;
extern s16 raceTimerFlags;
extern M2C_UNK D_80190F00;
extern s16 D_80192138;
extern s32 D_8019213C;
extern s32 D_80192140;
extern s32 D_80192144;

/* Resets the race timer HUD: points it at its display block, zeroes the BCD timer and flags, stores three setup values, and sets the timer state to 0x63. */ void initRaceTimerHud(s32 setupValue0, s32 setupValue1, s32 setupValue2) {
    raceTimerHudObj = &D_80190F00;
    bcdRaceTimer = 0;
    raceTimerFlags = 0;
    D_8019213C = setupValue0;
    D_80192140 = setupValue1;
    D_80192144 = setupValue2;
    D_80192138 = 0x63;
}

