#include "common.h"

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

/* Advances a pendulum-style child attached to parent: sways its angle, bobs its height from the sine and cosine tables, and flips swing direction when it touches the player. */ void func_80244E8C_code_80240000_101A70(Actor *parent) {
    Child *child;
    Comp *comp;
    s32 bobOffset;
    s32 angle;
    TrigEntry *trig;
    TrigEntry *table;
    s32 radius;
    s32 pad[2]; /* scaffolding: 8-byte unreferenced frame gap (target -0x28 vs -0x20; no accesses to 0x10..0x17($sp)) */

    child = parent->f38;
    if (child != NULL) {
        comp = findComponentByTag(parent, 0x20000);
        if (comp != NULL) {
            angle = comp->f0C;
            angle += comp->f10;
            comp->f0C = angle;
            bobOffset = (angleCosTable[angle & 0xFFF].sin + angleCosTable[(angle >> 1) & 0xFFF].cos) >> 5;
            child->f40 = comp->f20 - bobOffset;
            angle = comp->f14;
            if (child->f75 != 0) {
                angle += comp->f18;
                child->fA2 = angle - 0x400;
            } else {
                angle -= comp->f18;
                child->fA2 = angle + 0x400;
            }
            angle &= 0xFFF;
            comp->f14 = angle;
            radius = comp->f1C;
            table = angleCosTable;
            trig = &table[angle];
            child->f3C = (((bobOffset >> 1) + radius) * trig->sin) >> 12;
            child->f44 = (((bobOffset >> 1) + comp->f1C) * trig->cos) >> 12;
            stepActorTrack(parent);
            if (isTouchingPlayer(child) != 0) {
                child->f75 = ~child->f75;
            }
        }
    }
}
