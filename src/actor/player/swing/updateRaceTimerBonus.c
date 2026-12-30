#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x38]; u8 *comp; } Actor;
extern u32 bcdRaceTimer;
extern void *playerNode;
extern s8 timerFrameRate;
u32 Rand_Range(u32);
void freeActorWithLinkedFlag(void *);
s32 isWithinPairRange(void *, s32 *, void *, s32 *);
void func_80167D1C_code_8015C000(void *);

/* Race timer bonus: jitters its own angle at +0xA2 each tick, and when the player is in range adds 5 seconds to the BCD race timer and frees itself. */ void updateRaceTimerBonus(Actor *arg0) {
    s32 sp10[10];
    s32 sp38[10];
    u8 *s0;
    sp10[0] = 0x40;
    sp38[0] = 0x100;
    s0 = arg0->comp;
    if (s0 != NULL) {
        *(s16 *)(s0 + 0xA2) = *(u16 *)(s0 + 0xA2) + (Rand_Range(0x20) + 0x20);
        func_80167D1C_code_8015C000(arg0);
        if (isWithinPairRange(s0, sp10, playerNode, sp38)) {
            u32 raw = bcdRaceTimer;
            u32 r1, r2, t1, t2;
            u8 t0;
            s32 f, s, m;
            r1 = raw >> 8;
            r2 = raw >> 16;
            raw = (u8)raw;
            t0 = raw >> 4;
            f = (t0 * 10) + (raw & 0xF);
            t1 = (u8)r1;
            s = ((t1 >> 4) * 10) + (t1 & 0xF);
            t2 = (u8)r2;
            m = ((t2 >> 4) * 10) + (t2 & 0xF);
            if (f > timerFrameRate) { s += 1; f -= timerFrameRate; }
            s += 5;
            if (s >= 60) { m += 1; s -= 60; }
            if (m >= 60) { m -= 60; }
            t0 = (f / 10) * 16 + (f % 10);
            r1 = (s / 10) * 16 + (s % 10);
            r2 = (m / 10) * 16 + (m % 10);
            bcdRaceTimer = ((r2 & 0xFF) << 16) + ((r1 & 0xFF) << 8) + (t0 & 0xFF);
            freeActorWithLinkedFlag(arg0);
        }
    }
}

