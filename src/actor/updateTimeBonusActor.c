#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern s8 timerFrameRate;
extern u32 bcdRaceTimer;
extern void *playerNode;

s32 playSfxAt(s32, s32, void *);
s32 spawnActor(s32, s32, s32, s32, s32);
void freeActor(void *);
void freeActorWithLinkedFlag(void *);
s32 isActorOutOfBounds(void *);

/* Per-frame actor: drifts its position, and when the player is within range adds a 5-second time bonus to the BCD race timer, plays a pickup sound, and frees itself. Otherwise frees the actor once it leaves bounds. */ void updateTimeBonusActor(void *arg0) {
    s32 dx; s32 dz; u32 p;
    p = (u32)playerNode; dx = *(s32 *)((u8 *)*(void **)((u8 *)arg0 + 0x38) + 0x14) - *(s32 *)((u8 *)p + 0x14); dz = *(s32 *)((u8 *)*(void **)((u8 *)arg0 + 0x38) + 0x1C) - *(s32 *)((u8 *)p + 0x1C); *(u16 *)((u8 *)*(void **)((u8 *)arg0 + 0x38) + 0xA2) += 0x20;
    if (dx * dx + dz * dz < 0x4000) {
        u32 raw;
        u32 r1, r2, t1, t2;
        s32 f, s, m;
        playSfxAt(0x42, 0, (u8 *)*(void **)((u8 *)arg0 + 0x38) + 0x14);
        spawnActor(*(s32 *)((u8 *)*(void **)((u8 *)arg0 + 0x38) + 0x14), *(s32 *)((u8 *)*(void **)((u8 *)arg0 + 0x38) + 0x18), *(s32 *)((u8 *)*(void **)((u8 *)arg0 + 0x38) + 0x1C), 0x15, 0x11);
        raw = bcdRaceTimer;
        r1 = raw >> 8;
        r2 = raw >> 16;
        raw = raw & 0xFF;
        f = ((raw >> 4) * 10) + (raw & 0xF);
        t1 = (u8)r1;
        s = ((t1 >> 4) * 10) + (t1 & 0xF);
        t2 = (u8)r2;
        m = ((t2 >> 4) * 10) + (t2 & 0xF);
        if (f > timerFrameRate) {
            s += 1;
            f -= timerFrameRate;
        }
        s += 5;
        if (s >= 60) {
            m += 1;
            s -= 60;
        }
        if (m >= 60) {
            m -= 60;
        }
        p = (f / 10) * 16 + (f % 10);
        r1 = (s / 10) * 16 + (s % 10);
        r2 = (m / 10) * 16 + (m % 10);
        bcdRaceTimer = ((r2 & 0xFF) << 16) + ((r1 & 0xFF) << 8) + (p & 0xFF);
        freeActorWithLinkedFlag(arg0);
        return;
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

