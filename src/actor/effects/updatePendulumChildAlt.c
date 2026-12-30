#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* identical to updatePendulumChild (matched), with its names changed by decompdecomp */
void *findComponentByTag(void *, s32);
s16 stepActorTrack(void *);
s32 isTouchingPlayer(void *);

typedef struct {
    s16 cos;
    s16 sin;
} TrigEntry;

extern TrigEntry angleCosTable[];

typedef struct {
    char pad0[0xC];
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
} Comp;

typedef struct {
    char pad0[0x38];
    void *f38;
} Actor;

typedef struct {
    char pad0[0x3C];
    s32 f3C;
    s32 f40;
    s32 f44;
    char pad48[0x2D];
    u8 f75;
    char pad76[0x2C];
    s16 fA2;
} Child;

/* Advances a pendulum-style child attached to its owner: sways its angle, bobs its height from the sine and cosine tables, and flips swing direction when it touches the player. Same logic as updatePendulumChild. */ /* Advances a pendulum-style child attached to parent: sways its angle, bobs its height from the sine and cosine tables, and flips swing direction when it touches the player. */ void updatePendulumChildAlt(Actor *owner) {
    Child *pendulumChild;
    Comp *swingComp;
    s32 bobOffset;
    s32 angle;
    TrigEntry *trigEntry;
    TrigEntry *trigTable;
    s32 radius;
    s32 pad[2]; /* scaffolding: 8-byte unreferenced frame gap (target -0x28 vs -0x20; no accesses to 0x10..0x17($sp)) */

    pendulumChild = owner->f38;
    if (pendulumChild != NULL) {
        swingComp = findComponentByTag(owner, 0x20000);
        if (swingComp != NULL) {
            angle = swingComp->f0C;
            angle += swingComp->f10;
            swingComp->f0C = angle;
            bobOffset = (angleCosTable[angle & 0xFFF].sin + angleCosTable[(angle >> 1) & 0xFFF].cos) >> 5;
            pendulumChild->f40 = swingComp->f20 - bobOffset;
            angle = swingComp->f14;
            if (pendulumChild->f75 != 0) {
                angle += swingComp->f18;
                pendulumChild->fA2 = angle - 0x400;
            } else {
                angle -= swingComp->f18;
                pendulumChild->fA2 = angle + 0x400;
            }
            angle &= 0xFFF;
            swingComp->f14 = angle;
            radius = swingComp->f1C;
            trigTable = angleCosTable;
            trigEntry = &trigTable[angle];
            pendulumChild->f3C = (((bobOffset >> 1) + radius) * trigEntry->sin) >> 12;
            pendulumChild->f44 = (((bobOffset >> 1) + swingComp->f1C) * trigEntry->cos) >> 12;
            stepActorTrack(owner);
            if (isTouchingPlayer(pendulumChild) != 0) {
                pendulumChild->f75 = ~pendulumChild->f75;
            }
        }
    }
}

