#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Quad;

typedef struct {
    u8 pad0[0xC];
    s16 f0C;
    u16 f0E;
    s32 f10;
    Vec3i f14;
    Quad f20;
    u8 pad30[0x8];
    void *f38;
} UnkObj;

typedef struct {
    s16 f00;
    u16 f02;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    Quad f14;
    s32 f24;
} Entry;

typedef struct {
    s16 count;
    s16 pad02;
    Entry entries[4];
} Outer;

extern u8 *assetBlockBase;
extern UnkObj *raceTimerHudObj;
extern u32 bcdRaceTimer;
extern u16 raceTimerFlags;
extern s32 D_80173604[4];
extern s32 D_80190758;
extern Outer raceTimerDrawList;
extern Vec3i D_8019213C;

/* Stores the race time (packed BCD, 0xFFFF keeps the current value) and fills the four timer digit glyphs in the draw list, hiding the leading digits unless the flags say otherwise. */ void setRaceTimerDigits(u16 timeBcd, u16 flags) {
    s32 i;
    s32 digitValue;

    if (raceTimerHudObj == NULL) {
        return;
    }
    if (timeBcd == 0xFFFF) {
        timeBcd = bcdRaceTimer >> 8;
    }
    if (flags == 0xFFFF) {
        flags = raceTimerFlags;
    }
    bcdRaceTimer = timeBcd << 8;
    raceTimerHudObj->f0C = 0x2019;
    raceTimerHudObj->f38 = &D_80190758;
    raceTimerFlags = flags;
    raceTimerHudObj->f0E = 0x100;
    raceTimerHudObj->f10 = (s32)(assetBlockBase + 0x6C);
    if (!(flags & 2)) {
        raceTimerHudObj->f0E = 0x8100;
    } else {
        raceTimerHudObj->f0E = 0x100;
    }
    raceTimerHudObj->f14 = D_8019213C;
    raceTimerDrawList.count = 4;
    for (i = 0; i < 4; i++) {
        digitValue = timeBcd & 0xF;
        if (digitValue >= 10) {
            digitValue = 0;
        }
        raceTimerDrawList.entries[i].f04 = raceTimerHudObj->f10;
        raceTimerDrawList.entries[i].f00 = digitValue + 0x200F;
        raceTimerDrawList.entries[i].f02 = raceTimerHudObj->f0E & 0x7FFF;
        timeBcd >>= 4;
        raceTimerDrawList.entries[i].f08 = D_80173604[i];
        raceTimerDrawList.entries[i].f0C = 0;
        raceTimerDrawList.entries[i].f10 = 0;
        raceTimerDrawList.entries[i].f14 = raceTimerHudObj->f20;
    }
    digitValue = 4;
    if (raceTimerFlags & 4) {
        digitValue = 2;
    }
    for (i = 0; i < digitValue; i++) {
        raceTimerDrawList.entries[i].f02 |= 0x8000;
    }
}

