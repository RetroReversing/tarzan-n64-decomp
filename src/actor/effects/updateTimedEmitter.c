#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
s32 spawnActor(s32, s32, s32, s32, s32);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);

typedef struct {
    s16 cos;
    s16 sin;
} Trig;

extern Trig D_8005BB50[];

/* Counts down the emitter component on an actor. When the countdown passes zero it spawns a spark at a random angle and radius around the emitter, then resets the countdown to 0x18..0x37 frames. Frees the actor once it is out of bounds. */
void updateTimedEmitter(void *actor) {
    s32 spawnPos[3];
    s32 radius;
    s32 countdown;
    s32 angleRand;
    s32 angleIndex;
    Trig *base;
    Trig *trig;
    void *emitter;

    emitter = findComponentByTag(actor, 0x10000000);
    if (emitter != NULL) {
        countdown = *(s32 *)((s8 *)emitter + 0x14);
        *(s32 *)((s8 *)emitter + 0x14) = countdown - 1;
        if (countdown < 0) {
            angleRand = Rand_Range(0x1000U);
            radius = Rand_Range(0x200U) + 0x80;
            angleIndex = angleRand & 0xFFF;
            base = D_8005BB50;
            trig = &base[angleIndex];
            spawnPos[0] = *(s32 *)((s8 *)emitter + 0x18) + ((radius * trig->sin) >> 0xC);
            spawnPos[2] = *(s32 *)((s8 *)emitter + 0x20) + ((radius * trig->cos) >> 0xC);
            spawnPos[1] = *(s32 *)((s8 *)emitter + 0x1C);
            spawnActor(spawnPos[0], spawnPos[1], spawnPos[2], 0x178, 0x11);
            *(s32 *)((s8 *)emitter + 0x14) = Rand_Range(0x1EU) + 0x18;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
