#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in spawnOwnerBurstRing in TARZAN (matched), with its names changed by decompdecomp */
u32 Rand_Range(u32);
void *spawnComponent(void *, s32, s32);
void *findComponentByTag(void *, s32);
void *spawnActor(s32, s32, s32, s32, s32);
void *allocEffectElements(void *, s32, s32);
extern s32 cameraState[];
extern s16 angleCosTable[][2];

typedef struct { char pad0[0xC]; s16 mC; u16 mE; s32 m10; s32 m14; s32 m18; s32 m1C; char pad20[0x80]; s16 mA0; s16 mA2; s16 pad_a4; s16 mA6; char padA8[0xC]; s32 mB4; } OwnerState;
typedef struct { char pad0[0x38]; OwnerState *m38; } OwnerActor;
typedef struct { s32 m0; char pad4[0x30]; } WorkPart;
typedef struct { char pad0[0x12]; s16 m12; char pad14[0x14]; } EffectElement;
typedef struct {
    char pad0[0x10]; s32 m10; s32 m14; s32 m18; s32 m1C; s32 m20; s32 m24; s32 m28; EffectElement *m2C; char pad30[4];
    s32 m34; s32 m38; s32 m3C; s32 m40; char pad44[0xC]; WorkPart parts[0x18]; char pad530[0];
} WorkComponent;
typedef struct { char pad0[0x10]; s32 m10; s32 pad14; s32 m18; char pad1C[0x24]; s32 m40; s32 m44; char pad48[0xC]; s16 m54; s16 m56; } BurstFx;

/* Sets up the owner's state and attaches a work component that gets the effect elements. Then spawns four burst actors in a ring around the owner, each with a random speed, lifetime and angle taken from the sin/cos table. */
/* Sets up the owner's burst state and work component, then spawns four burst actors in a ring, each with random speed, lifetime and angle. */ void startBurstEmitter(OwnerActor *owner) {
    OwnerState *state;
    WorkComponent *work;
    EffectElement *elements;
    OwnerActor *burst;
    BurstFx *burstFx;
    s32 i;
    s32 speed;
    s32 angle;
    s16 (*cosSin)[2];

    state = owner->m38;
    if (state != 0) {
        state->mE = (state->mE | 0x1000) & 0x7FFF;
        state->mA6 = 3;
        state->m10 = cameraState[0];
        state->mC = 8217;
        state->mB4 = 1;
        state->mA6 = 3;
        work = spawnComponent(owner, 0x53C, 0x10000000);
        if (work != 0) {
            work->m10 = 0x10;
            elements = allocEffectElements(owner, 1, 0x10);
            if (elements != 0) {
                work->m2C = elements;
                work->m14 = 4;
                work->m40 = 8;
                work->m18 = 1;
                work->m1C = 0;
                *(s32 *)((s8 *)work + 0x524) = 0x100;
                work->m34 = state->m18;
                work->m20 = 0x5A;
                work->m28 = 0x14;
                work->m24 = 0x400;
                work->m38 = 0x40;
                work->m3C = 0x400;
                *(s32 *)((s8 *)work + 0x52C) = 0;
                for (i = 0; i < work->m10; i++) {
                    work->parts[i].m0 = 0;
                    { EffectElement *element = work->m2C + i; element->m12 = 0; }
                }
            }
        }
        for (i = 0, cosSin = angleCosTable, angle = 0x200; i < 4; i++, angle += 0x400) {
            burst = spawnActor(state->m14, state->m18 - 0x80, state->m1C, 0x15F, 0x11);
            if (burst != 0) {
                state = burst->m38;
                if (state != 0) {
                    state->mC = 8218;
                    { s32 *cam = cameraState; state->m10 = *cam; }
                    burstFx = findComponentByTag(burst, 0x20000000);
                    if (burstFx != 0) {
                        speed = Rand_Range(0x1E) + 0x32;
                        burstFx->m40 = (speed * cosSin[angle & 0xFFF][1]) >> 12;
                        burstFx->m44 = (speed * cosSin[angle & 0xFFF][0]) >> 12;
                        burstFx->m54 = 0xFFA0 - Rand_Range(0x40);
                        burstFx->m56 = -0x80;
                        burst->m38->mA2 = angle;
                        burst->m38->mA0 = 0x400;
                        burstFx->m18 = Rand_Range(0x14) + 0x32;
                        burstFx->m10 = 0;
                    }
                }
            }
        }
    }
}

