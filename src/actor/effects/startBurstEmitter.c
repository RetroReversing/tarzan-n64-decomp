#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in spawnBurstRing in TARZAN (matched), with its names changed by decompdecomp */
u32 Rand_Range(u32);
void *spawnComponent(void *, s32, s32);
void *findComponentByTag(void *, s32);
void *spawnActor(s32, s32, s32, s32, s32);
void *allocEffectElements(void *, s32, s32);
extern s32 cameraState[];
extern s16 angleCosTable[][2];

typedef struct {
    char pad0[0xC];
    s16 kind;
    u16 flags;
    s32 cameraSnapshot;
    s32 x;
    s32 y;
    s32 z;
    char pad20[0x80];
    s16 scale;
    s16 angle;
    s16 pad_a4;
    s16 mode;
    char padA8[0xC];
    s32 active;
} ActorState;

typedef struct {
    char pad0[0x38];
    ActorState *state;
} Actor;

typedef struct {
    s32 unk0;
    char pad4[0x30];
} EffectPart;

typedef struct {
    char pad0[0x12];
    s16 unk12;
    char pad14[0x14];
} EffectElem;

typedef struct {
    char pad0[0x10];
    s32 count;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    EffectElem *elems;
    char pad30[4];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    char pad44[0xC];
    EffectPart parts[0x18];
    char pad530[0];
} EffectWork;

typedef struct {
    char pad0[0x10];
    s32 state;
    s32 pad14;
    s32 life;
    char pad1C[0x24];
    s32 velX;
    s32 velZ;
    char pad48[0xC];
    s16 velY;
    s16 accelY;
} BurstFx;

/* Turns the owner into a burst emitter: attaches an effect work block with 16 element slots, then spawns
 * four burst actors at 45, 135, 225 and 315 degrees around the owner. Each burst gets a random speed, launch
 * height and lifetime. The loop reuses `state`, so each later burst is spawned from the previous burst's position. */
void startBurstEmitter(Actor *owner) {
    ActorState *state;
    EffectWork *work;
    EffectElem *elems;
    Actor *burst;
    BurstFx *burstFx;
    s32 idx;
    s32 speed;
    s32 angle;
    s16 (*cosSin)[2];

    state = owner->state;
    if (state != 0) {
        state->flags = (state->flags | 0x1000) & 0x7FFF;
        state->mode = 3;
        state->cameraSnapshot = cameraState[0];
        state->kind = 8217;
        state->active = 1;
        state->mode = 3;
        work = spawnComponent(owner, 0x53C, 0x10000000);
        if (work != 0) {
            work->count = 0x10;
            elems = allocEffectElements(owner, 1, 0x10);
            if (elems != 0) {
                work->elems = elems;
                work->unk14 = 4;
                work->unk40 = 8;
                work->unk18 = 1;
                work->unk1C = 0;
                *(s32 *)((s8 *)work + 0x524) = 0x100;
                work->unk34 = state->y;
                work->unk20 = 0x5A;
                work->unk28 = 0x14;
                work->unk24 = 0x400;
                work->unk38 = 0x40;
                work->unk3C = 0x400;
                *(s32 *)((s8 *)work + 0x52C) = 0;
                for (idx = 0; idx < work->count; idx++) {
                    work->parts[idx].unk0 = 0;
                    { EffectElem *it = work->elems + idx; it->unk12 = 0; }
                }
            }
        }
        for (idx = 0, cosSin = angleCosTable, angle = 0x200; idx < 4; idx++, angle += 0x400) {
            burst = spawnActor(state->x, state->y - 0x80, state->z, 0x15F, 0x11);
            if (burst != 0) {
                state = burst->state;
                if (state != 0) {
                    state->kind = 8218;
                    { s32 *g = cameraState; state->cameraSnapshot = *g; }
                    burstFx = findComponentByTag(burst, 0x20000000);
                    if (burstFx != 0) {
                        speed = Rand_Range(0x1E) + 0x32;
                        burstFx->velX = (speed * cosSin[angle & 0xFFF][1]) >> 12;
                        burstFx->velZ = (speed * cosSin[angle & 0xFFF][0]) >> 12;
                        burstFx->velY = 0xFFA0 - Rand_Range(0x40);
                        burstFx->accelY = -0x80;
                        burst->state->angle = angle;
                        burst->state->scale = 0x400;
                        burstFx->life = Rand_Range(0x14) + 0x32;
                        burstFx->state = 0;
                    }
                }
            }
        }
    }
}
