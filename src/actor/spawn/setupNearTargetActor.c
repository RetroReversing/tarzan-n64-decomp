#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct NearTargetComponent {
    char pad0[0xC];
    s16 flags;
    s32 unk10;
    char pad14[0x28];
    s32 unk3C;
    char pad40[0x2C];
    s32 unk6C;
    char pad70[0x32];
    s16 unkA2;
    char padA4[0x2];
    s16 unkA6;
} NearTargetComponent;

typedef struct NearTargetActor {
    char pad0[0x38];
    NearTargetComponent *childList;
    char pad3C[0x8];
    u16 dead;
    char pad46[0x2];
    s16 nearTarget;
} NearTargetActor;

extern s32 cameraState;
extern s32 nearTargetTriggered;
void freeActor(void *actor);

/* Sets up a near-target actor's child component (its speed and limit values, and its flags, which depend on whether a near target was triggered), then frees the actor if it is dead. */
void setupNearTargetActor(NearTargetActor *actor) {
    NearTargetComponent *component;

    component = actor->childList;
    if (component != NULL) {
        component->unk3C = -0x100;
        component->unkA6 = 1;
        component->unkA2 = 0x400;
        component->unk6C = -0x1E;
        component->unk10 = cameraState;
        actor->nearTarget = (s16)nearTargetTriggered;
        if (nearTargetTriggered != 0) {
            component->flags = 0x2010;
        } else {
            component->flags = 0x200F;
        }
    }
    if (actor->dead != 0) {
        freeActor(actor);
    }
}

