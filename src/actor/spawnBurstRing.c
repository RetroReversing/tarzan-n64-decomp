#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void *spawnComponent(void *, s32, s32);
void *findComponentByTag(void *, s32);
void *spawnActor(s32, s32, s32, s32, s32);
void *allocEffectElements(void *, s32, s32);
extern s32 cameraState[];
extern s16 angleCosTable[][2];

typedef struct { char pad0[0xC]; s16 stateId; u16 flags; s32 cameraRef; s32 posX; s32 posY; s32 posZ; char pad20[0x80]; s16 angleStep; s16 burstAngle; s16 pad_a4; s16 animState; char padA8[0xC]; s32 active; } OwnerState;
typedef struct { char pad0[0x38]; OwnerState *state; } OwnerActor;
typedef struct { s32 m0; char pad4[0x30]; } WorkPart;
typedef struct { char pad0[0x12]; s16 m12; char pad14[0x14]; } EffectElement;
typedef struct {
    char pad0[0x10]; s32 elementCount; s32 m14; s32 m18; s32 m1C; s32 m20; s32 m24; s32 m28; EffectElement *elements; char pad30[4];
    s32 posY; s32 m38; s32 m3C; s32 m40; char pad44[0xC]; WorkPart parts[0x18]; char pad530[0];
} WorkComponent;
typedef struct { char pad0[0x10]; s32 m10; s32 pad14; s32 m18; char pad1C[0x24]; s32 m40; s32 m44; char pad48[0xC]; s16 m54; s16 m56; } BurstFx;

/* Sets up the owner's state and attaches an effect work component that gets its element block. Then spawns four burst actors evenly spaced in a ring around the owner, each with a random speed, lifetime and direction taken from the angle table. */
void spawnBurstRing(OwnerActor *owner) {
    OwnerState *actorState;
    WorkComponent *effectWork;
    EffectElement *effectElements;
    OwnerActor *burstActor;
    BurstFx *burstFx;
    s32 i;
    s32 speed;
    s32 angle;
    s16 (*cosSin)[2];

    actorState = owner->state;
    if (actorState != 0) {
        actorState->flags = (actorState->flags | 0x1000) & 0x7FFF;
        actorState->animState = 3;
        actorState->cameraRef = cameraState[0];
        actorState->stateId = 8210;
        actorState->active = 1;
        actorState->animState = 3;
        effectWork = spawnComponent(owner, 0x53C, 0x10000000);
        if (effectWork != 0) {
            effectWork->elementCount = 0x10;
            effectElements = allocEffectElements(owner, 1, 0x10);
            if (effectElements != 0) {
                effectWork->elements = effectElements;
                effectWork->m14 = 4;
                effectWork->m40 = 8;
                effectWork->m18 = 1;
                effectWork->m1C = 0;
                *(s32 *)((s8 *)effectWork + 0x524) = 0x100;
                effectWork->posY = actorState->posY;
                effectWork->m20 = 0x5A;
                effectWork->m28 = 0x14;
                effectWork->m24 = 0x400;
                effectWork->m38 = 0x40;
                effectWork->m3C = 0x400;
                *(s32 *)((s8 *)effectWork + 0x52C) = 0;
                for (i = 0; i < effectWork->elementCount; i++) {
                    effectWork->parts[i].m0 = 0;
                    { EffectElement *element = effectWork->elements + i; element->m12 = 0; }
                }
            }
        }
        for (i = 0, cosSin = angleCosTable, angle = 0x200; i < 4; i++, angle += 0x400) {
            burstActor = spawnActor(actorState->posX, actorState->posY - 0x80, actorState->posZ, 0x15F, 0x11);
            if (burstActor != 0) {
                actorState = burstActor->state;
                if (actorState != 0) {
                    actorState->stateId = 8211;
                    { s32 *cam = cameraState; actorState->cameraRef = *cam; }
                    burstFx = findComponentByTag(burstActor, 0x20000000);
                    if (burstFx != 0) {
                        speed = Rand_Range(0x1E) + 0x32;
                        burstFx->m40 = (speed * cosSin[angle & 0xFFF][1]) >> 12;
                        burstFx->m44 = (speed * cosSin[angle & 0xFFF][0]) >> 12;
                        burstFx->m54 = 0xFFA0 - Rand_Range(0x40);
                        burstFx->m56 = -0x80;
                        burstActor->state->burstAngle = angle;
                        burstActor->state->angleStep = 0x400;
                        burstFx->m18 = Rand_Range(0x14) + 0x32;
                        burstFx->m10 = 0;
                    }
                }
            }
        }
    }
}

