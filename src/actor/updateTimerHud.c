#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xE];
    u16 f0E;
} UnkObj;

typedef struct {
    s16 f00;
    u16 f02;
    u8 pad04[0x24];
} Entry;

typedef struct {
    s16 count;
    s16 pad02;
    Entry entries[4];
} Outer;

extern s32 gCheatFlags;
extern s8 timerFrameRate;
extern u16 dialogInputFlags;
extern UnkObj *raceTimerHudObj;
extern u32 bcdRaceTimer;
extern u16 raceTimerFlags;
extern Outer raceTimerDrawList;
extern u16 D_80192138;
extern u16 playerStatusFlags;

s32 playSfxAt(s32, s32, s32);

/* BCD countdown timer HUD: steps the frames/seconds/minutes clock, plays the warning sound and updates the digit display. */
void updateTimerHud(void) {
    u32 val;
    s32 i;
    s32 count;
    s32 digit;

    if (raceTimerHudObj == NULL) {
        return;
    }
    val = bcdRaceTimer >> 8;
    if (raceTimerFlags & 0x100) {
        if (val == 0) {
            u16 *p = &dialogInputFlags;
            bcdRaceTimer = 0;
            raceTimerFlags = 0x8000;
            *p |= 0x8001;
            playerStatusFlags |= 0x4000;
        }
    }
    if (!(gCheatFlags & 0x800)) {
        if (raceTimerFlags & 0x20) {
            u32 raw = bcdRaceTimer;
            u32 r1, r2, t1, t2;
            s32 f, s, m;
            r1 = raw >> 8;
            r2 = raw >> 16;
            raw = raw & 0xFF;
            f = ((raw >> 4) * 10) + (raw & 0xF);
            t1 = (u8)r1;
            s = ((t1 >> 4) * 10) + (t1 & 0xF);
            t2 = (u8)r2;
            m = ((t2 >> 4) * 10) + (t2 & 0xF);
            f += 2;
            if (f > timerFrameRate) {
                s += 1;
                f -= timerFrameRate;
            }
            if (s >= 60) {
                m += 1;
                s -= 60;
            }
            if (m >= 60) {
                m -= 60;
            }
            digit = (f / 10) * 16 + (f % 10);
            r1 = (s / 10) * 16 + (s % 10);
            r2 = (m / 10) * 16 + (m % 10);
            bcdRaceTimer = ((r2 & 0xFF) << 16) + ((r1 & 0xFF) << 8) + (digit & 0xFF);
        }
        if (raceTimerFlags & 0x40) {
            u32 raw = bcdRaceTimer;
            u32 r1, r2, t1, t2;
            s32 f, s, m;
            r1 = raw >> 8;
            r2 = raw >> 16;
            raw = raw & 0xFF;
            f = ((raw >> 4) * 10) + (raw & 0xF);
            t1 = (u8)r1;
            s = ((t1 >> 4) * 10) + (t1 & 0xF);
            t2 = (u8)r2;
            m = ((t2 >> 4) * 10) + (t2 & 0xF);
            f -= 2;
            if (f < 0) {
                s -= 1;
                f += timerFrameRate;
            }
            if (s < 0) {
                m -= 1;
                s += 60;
            }
            if (m < 0) {
                m += 60;
            }
            digit = (f / 10) * 16 + (f % 10);
            r1 = (s / 10) * 16 + (s % 10);
            r2 = (m / 10) * 16 + (m % 10);
            bcdRaceTimer = ((r2 & 0xFF) << 16) + ((r1 & 0xFF) << 8) + (digit & 0xFF);
        }
    }
    val = bcdRaceTimer >> 8;
    if (raceTimerFlags & 0x80) {
        if (val < 6) {
            if (D_80192138 != val) {
                playSfxAt(0x41, 0, 0);
                D_80192138 = val;
            }
        } else {
            D_80192138 = 0x63;
        }
    }
    if (raceTimerFlags & 0x10) {
        raceTimerHudObj->f0E &= 0x7FFF;
        if (!(raceTimerFlags & 2)) {
            raceTimerHudObj->f0E |= ((bcdRaceTimer & 0x70) < 0x1D) ? 0x8000 : 0;
        }
    }
    count = 4;
    if (raceTimerFlags & 4) {
        count = 2;
    }
    for (i = 0; i < count; i++) {
        digit = val & 0xF;
        if (digit >= 10) {
            digit = 0;
        }
        raceTimerDrawList.entries[i].f00 = digit + 0x200F;
        val >>= 4;
    }
    if (raceTimerFlags & 1) {
        digit = ((raceTimerFlags >> 1) ^ 1) & 1;
        val = 0xF00000;
        if (raceTimerFlags & 4) {
            val = 0xF000;
        }
        i = count - 1;
        while (i > digit) {
            if (bcdRaceTimer & val) {
                break;
            }
            raceTimerDrawList.entries[i].f02 &= 0x7FFF;
            val >>= 4;
            i--;
        }
        while (i > digit) {
            raceTimerDrawList.entries[i].f02 |= 0x8000;
            i--;
        }
    }
}
