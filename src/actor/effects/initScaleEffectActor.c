#include "decompdecomp_sync_19af3a39e277a31509dc.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void *spawnComponent(void *, s32, s32);
void *initTaggedComponent(void *, void *);
void stepActorTrack(void *);
extern char effectTagDesc[];
extern char gEffectMotionTemplate[];

/* Sets up an effect actor that starts at unit scale (0x1000 in 4.12 fixed point). Points its track at gEffectMotionTemplate and clears its track state. Stores a frame index (abs of the track frame, mod 24) in a tagged component, advances the track once, then adds a particle node with a random rotation of 0x80 to 0xBF. */
void initScaleEffectActor(SpawnedEnemy *actor) {
    SpawnComponent *track;
    TaggedFx *fx;
    BurstParticleNode *particle;

    track = actor->component;
    track->unkA6 = 0;
    track->unk10 = (s32) gEffectMotionTemplate;
    fx = initTaggedComponent(actor, effectTagDesc);
    if (fx != NULL) {
        fx->unk16 = __builtin_abs(track->unk14) % 24;
        stepActorTrack(actor);
    }
    particle = spawnComponent(actor, 0x60, 0x20000000);
    if (particle != NULL) {
        particle->unkC = 2;
        particle->unk14 = Rand_Range(0x40) + 0x80;
        particle->unk10 = 0;
        particle->unk28 = 0;
        particle->unk2C = 0;
        particle->unk30 = 0;
        particle->unk34 = 0;
    }
    track->unkB4 = 1;
    track->unkA8 = 0x1000;
    track->unkAC = 0x1000;
    track->unkB0 = 0x1000;
    actor->stateParam = 0;
}
