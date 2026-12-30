#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x14]; s32 x; s32 y; s32 z; u8 pad20[0x82]; u16 a2; } Comp;
typedef struct { u8 pad0[0x38]; Comp *comp; } Actor;
extern u32 bcdRaceTimer;
extern void *playerNode;
extern s8 timerFrameRate;
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void freeActorWithLinkedFlag(void *);
s32 isActorOutOfBounds(void *);
s32 isWithinPairRange(void *, s32 *, void *, s32 *);
void playSfxAt(s32, void *, void *);
void spawnActor(s32, s32, s32, s32, s32);
void func_80167D1C_code_8015C000(void *);

/* Race checkpoint: when the player is in range, spawns an effect, adds 5 seconds to the BCD race timer and frees itself; otherwise frees the actor once it is out of bounds. */ void updateRaceTimerCheckpoint(Actor *arg0) {
    s32 sp18[10];
    s32 sp40[10];
    sp18[0] = 0x40;
    sp40[0] = 0x100;
    arg0->comp->a2 += 0x20;
    if (findComponentByTag(arg0, 0x20000000) != NULL) {
        func_80167D1C_code_8015C000(arg0);
        if (isWithinPairRange(arg0->comp, sp18, playerNode, sp40) != 0) {
            Comp *c = arg0->comp;
            if (c != NULL) {
                spawnActor(c->x, c->y - 0xB4, c->z, 0x15, 0x11);
            }
            {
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
            }
            playSfxAt(0x42, NULL, &arg0->comp->x);
            freeActorWithLinkedFlag(arg0);
            return;
        }
        if (isActorOutOfBounds(arg0) != 0) {
            freeActor(arg0);
        }
    }
}

