#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern u32 Rand_Range(u32);
extern s32 freeActor(void *);
extern s32 isActorOutOfBounds(void *);
extern s32 stepActorTrack(void);
extern void stepPosTowardTarget(void *, s32);
extern s16 angleSinTable[];
extern s32 wobblePhase;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x82];
    u16 angle;
} Pos3i;

typedef struct {
    u8 pad0[0x38];
    Pos3i *cur;
} Obj;

/* Moves a floating actor: random jitter on x/y, sine-wave wobble from wobblePhase,
   a slow angle advance, and it is freed once it leaves the play area. */
void updateWobbleActor(Obj *arg0) {
    Pos3i *s0 = arg0->cur;

    stepActorTrack();
    s0->angle += 4;
    s0->x += Rand_Range(0x20) - 0xF;
    s0->y += Rand_Range(0x20) - 0xF;
    s0->x += (angleSinTable[(wobblePhase << 3) & 0x1FF8] * 3) >> 12;
    s0->x += (angleSinTable[(wobblePhase << 5) & 0x1FE0] * 9) >> 12;
    s0->y += (angleSinTable[(wobblePhase << 8) & 0x1F00] * 2) >> 12;
    stepPosTowardTarget(arg0, 0x190);
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
