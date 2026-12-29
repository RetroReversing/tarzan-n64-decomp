#include "decompdecomp_sync_ec47390c61979808d2f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x30]; s32 health; char pad34[0x74]; s32 unkA8, unkAC, unkB0; } ActorBody;
typedef struct { char pad0[0x38]; ActorBody *body; } ActorBase;
typedef struct { char pad0[0xC]; s16 value; s16 rate; s16 maxValue; s16 decay; } TimedComponent;
TimedComponent *findComponentByTag(void *, s32);
void freeActorWithLinkedFlag(void *);

/* Advances the actor's timed component by its rate up to its max, copies the value into three body fields, subtracts the decay from the body's health, and frees the actor once health runs out. */
void updateDecayingActor(ActorBase *actor) {
    TimedComponent *component = findComponentByTag(actor, 0x10000000);
    if (component != NULL) {
        component->value += (u16) component->rate;
        if (component->maxValue < component->value) {
            component->value = component->maxValue;
        }
        actor->body->unkA8 = component->value + 0x1000;
        actor->body->unkAC = component->value + 0x1000;
        actor->body->unkB0 = component->value + 0x1000;
        actor->body->health -= component->decay;
        if (actor->body->health <= 0) {
            freeActorWithLinkedFlag(actor);
        }
    }
}
