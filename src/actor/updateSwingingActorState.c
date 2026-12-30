#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s16 a;
    signed int b : 16;
} SinCos;

typedef struct {
    u8 pad0[0xC];
    s16 m0C;
    u8 pad1[0x32];
    s32 m40;
    u8 pad2[0x5C];
    s16 mA0;
    s16 mA2;
} S0;

typedef struct {
    u8 pad0[0xC];
    s16 m0C;
    s16 m0E;
    s16 m10;
    u8 pad1[0x2];
    u16 m14;
} S1;

typedef struct {
    u8 pad0[0x38];
    S0 *m38;
    u8 pad1[0xC];
    u16 m48;
    u8 pad2[0x2];
    s32 m4C;
} Arg0;

extern void playSfxAt(s32, s32, s32);
extern void freeActor(Arg0 *);
extern S1 *findComponentByTag(Arg0 *, s32);
extern s32 isActorOutOfBounds(Arg0 *);
extern s32 isActorNearTarget(S0 *, s32, s32, s16);
extern SinCos angleCosTable[];
extern struct { u16 a; } dialogInputFlags;
extern u16 D_80173784[];
extern u16 playerStatusFlags;
extern u16 playerHurtType;

/* Runs one frame of the swinging actor's state machine: state 1 waits for a hit and starts the swing sound,
 * state 2 steps through the D_80173784 timing list, state 9 swings the actor by angleCosTable. Frees the actor
 * once it leaves the level unless the player is still in the swing (playerStatusFlags bit 0x4000). */
void updateSwingingActorState(Arg0 *actor) {
    S0 *swing;
    S1 *comp;
    s32 sfxId;
    s32 remaining;
    s32 sinScaled;
    u16 idx;
    u16 angle;
    u16 half;
    SinCos *p1;
    SinCos *p2;

    swing = actor->m38;
    if (swing != NULL) {
        comp = findComponentByTag(actor, 0x80000058);
        if (comp != NULL) {
            switch (actor->m48) {
            case 1:
                remaining = swing->m40;
                swing->mA2 = 0;
                swing->mA0 = 0;
                if (remaining != 0) {
                    swing->m40 = (remaining + 1) >> 1;
                }
                if (isActorNearTarget(swing, 0x100, 0x280, comp->m10) != 0) {
                    playSfxAt(0xE8, 0, 0);
                    switch (playerHurtType) {
                    case 6:
                        sfxId = 0x21F;
                        break;
                    case 2:
                    case 9:
                        sfxId = 0x24E;
                        break;
                    default:
                        sfxId = 0x19D;
                        break;
                    }
                    playSfxAt(sfxId, 0, 0);
                    actor->m48 = 2;
                    comp->m0C = -1;
                    comp->m0E = -1;
                    playerStatusFlags |= 0x4000;
                }
                break;
            case 2:
                comp->m0C -= 1;
                if (comp->m0C < 0) {
                    comp->m0E += 1;
                    idx = D_80173784[comp->m0E];
                    if (idx != 0) {
                        swing->m0C = idx;
                        comp->m0C = 0;
                    } else {
                        actor->m48 = 9;
                    }
                }
                /* fallthrough */
            case 9:
                angle = comp->m14 + 0x44;
                comp->m14 = angle;
                p1 = &angleCosTable[angle & 0xFFF];
                sinScaled = p1->b >> 6;
                half = (u16)(angle << 3) >> 4;
                swing->mA2 = half;
                p2 = &angleCosTable[half];
                swing->m40 = -(sinScaled + 0x80);
                do {
                    swing->mA0 = ((p2->b + p1->a) * 0xE3) >> 0xD;
                } while (0);
                remaining = actor->m4C - 1;
                actor->m4C = remaining;
                if (remaining < 0) {
                    dialogInputFlags.a |= 0x8001;
                }
                break;
            }
        }
    }
    if (!(playerStatusFlags & 0x4000) && isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

