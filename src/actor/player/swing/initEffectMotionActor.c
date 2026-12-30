#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u8 effectTagDesc[];
extern u8 gEffectMotionTemplate[];
void *initTaggedComponent(void *, void *);
void stepActorTrack(void *, s32, void *);
void *spawnComponent(void *, s32, s32);
s32 Rand_Range(s32);

/* Sets up an actor's effect motion component: clears its timer, points it at the motion template,
 * steps its tagged track with a wrapped index, spawns a child component with a random 0x80-0xBF value,
 * and resets the default scale. */
void initEffectMotionActor(u8 *actor) {
    u8 *effectComp = *(u8 **)(actor + 0x38);
    u8 *tagComp;
    u8 *spawnedComp;
    *(s16 *)(effectComp + 0xA6) = 0;
    *(void **)(effectComp + 0x10) = gEffectMotionTemplate;
    tagComp = initTaggedComponent(actor, effectTagDesc);
    if (tagComp != NULL) {
        s32 tagIndex = abs(*(s32 *)(effectComp + 0x14));
        *(s16 *)(tagComp + 0x16) = tagIndex % 24;
        stepActorTrack(actor, tagIndex % 24, tagComp);
    }
    spawnedComp = spawnComponent(actor, 0x60, 0x20000000);
    if (spawnedComp != NULL) {
        *(s32 *)(spawnedComp + 0x0C) = 2;
        *(s32 *)(spawnedComp + 0x14) = Rand_Range(0x40) + 0x80;
        *(s32 *)(spawnedComp + 0x10) = 0;
        *(s32 *)(spawnedComp + 0x28) = 0;
        *(s32 *)(spawnedComp + 0x2C) = 0;
        *(s32 *)(spawnedComp + 0x30) = 0;
        *(s32 *)(spawnedComp + 0x34) = 0;
    }
    *(s32 *)(effectComp + 0xB4) = 1;
    *(s32 *)(effectComp + 0xA8) = 0x1000;
    *(s32 *)(effectComp + 0xAC) = 0x1000;
    *(s32 *)(effectComp + 0xB0) = 0x1000;
    *(s16 *)(actor + 0x4A) = 0;
}

