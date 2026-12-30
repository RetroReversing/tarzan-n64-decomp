#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 freeActor(void *);
void recordHitScore(s32, s32);
extern void *playerAnchorNode;
extern u16 playerInvulnTimer;
extern u16 playerMode;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    u8 pad1C[0xA0 - 0x1C];
    u16 rotX;
    u16 rotY;
} Obj38;

typedef struct {
    u8 pad0[0x8];
    s32 x;
    s32 y;
} Anchor;

typedef struct {
    u8 pad0[0x38];
    Obj38 *obj;
    u8 pad3C[0x4A - 0x3C];
    u16 timer;
    s32 mode;
    s32 dy;
} Actor;

/* Spins and drifts a hazard actor each frame, and scores a hit when the player's anchor passes through it while the player is not invulnerable. The actor is freed when its timer runs out. */
void updateSpinningHazardActor(Actor *actor) {
    Obj38 *obj = actor->obj;
    s32 dx;
    s32 maxY;
    switch (actor->mode) {
        case 0:
            obj->rotY += 0x113;
            break;
        case 1:
            obj->rotX -= 0x113;
            obj->y += actor->dy;
            break;
    }
    obj->x += 0x5A;
    maxY = 0xFA;
    if (playerMode == 0xA) {
        maxY = 0x96;
    }
    dx = ((Anchor *)playerAnchorNode)->x - obj->x;
    if (playerInvulnTimer == 0 && (u32)(dx + 0xC7) < 0x18FU) {
        dx = ((Anchor *)playerAnchorNode)->y - obj->y;
        if (dx > 0 && dx < maxY) {
            recordHitScore((s32)actor, 8);
        }
    }
    if (--actor->timer == 0) {
        freeActor(actor);
    }
}
