#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct TrackComponent {
    char pad0[0x18];
    s32 unk18;
    char pad1C[0x86];
    u16 unkA2;
} TrackComponent;

typedef struct TaggedChild {
    char pad0[0xC];
    s32 state;
} TaggedChild;

typedef struct OwnerActor {
    char pad0[0x38];
    TrackComponent *component;
} OwnerActor;

void *findComponentByTag(void *owner, s32 flagsAndTag);

/* Advances a tagged component on an actor. If the actor has the tagged child in state 5 and its track value is not below -0xFF, the child moves to state 6. Otherwise the track component's u16 at +0xA2 goes up by 0x40. Does nothing if the required components are missing. */
void advanceTaggedComponent(OwnerActor *actor) {
    TaggedChild *child;

    if (findComponentByTag(actor, 0x20000000) == NULL) {
        return;
    }
    child = findComponentByTag(actor, 0x10000000);
    if (child == NULL) {
        return;
    }
    if (child->state == 5 && actor->component->unk18 >= -0xFF) {
        child->state = 6;
        return;
    }
    actor->component->unkA2 += 0x40;
}

