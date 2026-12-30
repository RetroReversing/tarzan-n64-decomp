#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern u32 Rand_Range(u32);
extern s32 freeActor(void *);
extern s32 isActorOutOfBounds(void *);
extern s32 stepActorTrack(void);
extern void stepPosTowardTarget(void *, s32);
extern void updateTrackMotion(void *, s32);
extern s16 angleSinTable[];
extern s32 wobblePhase;
extern s32 D_80173A38[];

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
} Waypoint;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x38];
    s32 m58;
    u8 pad5C[0x46];
    s16 a2;
    u8 padA4[0x70];
    Waypoint *wp;
    u8 pad118[0x24];
    s32 flags;
} Pos3i;

typedef struct {
    u8 pad0[0x38];
    Pos3i *cur;
    u8 pad3C[0xC];
    u16 state;
    u16 timer;
    s32 dir;
    s32 idx;
} Obj;

/* Runs the waypoint-track state machine for an actor: jitters at spawn, pauses at waypoints, bobs, and walks the track; frees the actor when out of bounds. */ void updateWaypointActor(Obj *arg0) {
    Pos3i *s0 = arg0->cur;
    Waypoint *wp;
    s32 pauseFrames;

    if (arg0->state != 8) {
        stepActorTrack();
    }
    switch (arg0->state) {
    case 0:
        s0->a2 = Rand_Range(0x20);
        s0->x += Rand_Range(0x40) - 0x20;
        s0->y += Rand_Range(0x20) - 0x10;
        s0->z += Rand_Range(0x20) - 0x10;
        stepPosTowardTarget(arg0, 0x190);
        break;
    case 8:
        arg0->timer--;
        if (arg0->timer == 0) {
            arg0->state = 0x1C;
        }
        break;
    case 38:
        arg0->timer--;
        if (arg0->timer == 0) {
            arg0->state = 0x1C;
        }
        s0->y += (angleSinTable[(wobblePhase << 8) & 0x1F00] * 2) >> 12;
        break;
    case 28:
        wp = s0->wp;
        updateTrackMotion(s0, arg0->dir);
        s0->y += s0->m58;
        if (s0->flags & 2) {
            arg0->dir = -arg0->dir;
            pauseFrames = s0->wp->x & 7;
            if (pauseFrames != 0) {
                arg0->timer = pauseFrames << 5;
                arg0->state = 8;
            }
        } else if (wp != s0->wp) {
            pauseFrames = s0->wp->x & 7;
            if (pauseFrames != 0) {
                arg0->timer = pauseFrames << 5;
                arg0->state = 0x26;
            }
        }
        arg0->idx++;
        s0->y += D_80173A38[arg0->idx & 0xF];
        break;
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

