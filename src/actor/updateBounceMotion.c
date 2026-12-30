#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 updateMovingObject();
struct Trig { s16 a; s16 b; };
extern struct Trig angleCosTable[];

/* Advances a bouncing actor: integrates the vertical bounce velocity into the actor's position, and when the sway flag is set, steps the sway phase and sets the sway offsets from the cosine table. */ void updateBounceMotion(void *actor, void *bounce) {
    s16 velocity;
    struct Trig *trig;

    if (*(u8 *)((s8 *)bounce + 0x1E) & 1) {
        velocity = *(u16 *)((s8 *)bounce + 0xC) - *(u16 *)((s8 *)bounce + 0xE);
        *(u16 *)((s8 *)bounce + 0xC) = (u16) velocity;
        updateMovingObject(velocity, 0, actor);
        *(s32 *)((s8 *)actor + 0x14) += *(s32 *)((s8 *)actor + 0x54);
        *(s32 *)((s8 *)actor + 0x1C) += *(s32 *)((s8 *)actor + 0x5C);
    } else {
        updateMovingObject(0, 0, actor);
    }
    if (*(u8 *)((s8 *)bounce + 0x1E) & 4) {
        *(u16 *)((s8 *)bounce + 0x1A) += *(u16 *)((s8 *)bounce + 0x14);
        *(u16 *)((s8 *)bounce + 0x14) -= *(u16 *)((s8 *)bounce + 0x16);
        *(s32 *)((s8 *)actor + 0x3C) = (s32)((*(s16 *)((s8 *)bounce + 0x1A) * (trig = &angleCosTable[(*(s16 *)((s8 *)actor + 0x132) - 0x400) & 0xFFF])->b) >> 0xC);
        *(s32 *)((s8 *)actor + 0x44) = (s32)((*(s16 *)((s8 *)bounce + 0x1A) * trig->a) >> 0xC);
    }
}

