#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void *spawnComponent(void *, s32, s32);
void *findComponentByTag(void *, s32);
void *spawnActor(s32, s32, s32, s32, s32);
void *allocEffectElements(void *, s32, s32);
extern s32 cameraState[];
extern s16 angleCosTable[][2];
typedef struct { char pad0[0xC]; s16 mC; u16 mE; s32 m10; s32 m14; s32 m18; s32 m1C; char pad20[0x80]; s16 mA0; s16 mA2; s16 pad_a4; s16 mA6; char padA8[0xC]; s32 mB4; } Sub;
typedef struct { char pad0[0x38]; Sub *m38; } Obj;
typedef struct { s32 m0; char pad4[0x30]; } Part;
typedef struct { char pad0[0x12]; s16 m12; char pad14[0x14]; } Item;
typedef struct {
    char pad0[0x10]; s32 m10; s32 m14; s32 m18; s32 m1C; s32 m20; s32 m24; s32 m28; Item *m2C; char pad30[4];
    s32 m34; s32 m38; s32 m3C; s32 m40; char pad44[0xC]; Part parts[0x18]; char pad530[0];
} Work;
typedef struct { char pad0[0x10]; s32 m10; s32 pad14; s32 m18; char pad1C[0x24]; s32 m40; s32 m44; char pad48[0xC]; s16 m54; s16 m56; } Fx;

/* Sets up the owner's state and attaches a work component. Then spawns four burst actors in a ring around the owner, each with a random speed, lifetime and angle taken from the sin/cos table. */
void spawnBurstRing(Obj *owner) {
    Sub *s;
    Work *comp;
    Item *partItem;
    Obj *burst;
    Fx *burstFx;
    s32 idx;
    s32 speed;
    s32 angle;
    s16 (*pair)[2];

    s = owner->m38;
    if (s != 0) {
        s->mE = (s->mE | 0x1000) & 0x7FFF;
        s->mA6 = 3;
        s->m10 = cameraState[0];
        s->mC = 0x2012;
        s->mB4 = 1;
        s->mA6 = 3;
        comp = spawnComponent(owner, 0x53C, 0x10000000);
        if (comp != 0) {
            comp->m10 = 0x10;
            partItem = allocEffectElements(owner, 1, 0x10);
            if (partItem != 0) {
                comp->m2C = partItem;
                comp->m14 = 4;
                comp->m40 = 8;
                comp->m18 = 1;
                comp->m1C = 0;
                *(s32 *)((s8 *)comp + 0x524) = 0x100;
                comp->m34 = s->m18;
                comp->m20 = 0x5A;
                comp->m28 = 0x14;
                comp->m24 = 0x400;
                comp->m38 = 0x40;
                comp->m3C = 0x400;
                *(s32 *)((s8 *)comp + 0x52C) = 0;
                for (idx = 0; idx < comp->m10; idx++) {
                    comp->parts[idx].m0 = 0;
                    { Item *it = comp->m2C + idx; it->m12 = 0; }
                }
            }
        }
        for (idx = 0, pair = angleCosTable, angle = 0x200; idx < 4; idx++, angle += 0x400) {
            burst = spawnActor(s->m14, s->m18 - 0x80, s->m1C, 0x15F, 0x11);
            if (burst != 0) {
                s = burst->m38;
                if (s != 0) {
                    s->mC = 0x2013;
                    { s32 *g = cameraState; s->m10 = *g; }
                    burstFx = findComponentByTag(burst, 0x20000000);
                    if (burstFx != 0) {
                        speed = Rand_Range(0x1E) + 0x32;
                        burstFx->m40 = (speed * pair[angle & 0xFFF][1]) >> 12;
                        burstFx->m44 = (speed * pair[angle & 0xFFF][0]) >> 12;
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
