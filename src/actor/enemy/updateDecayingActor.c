#include "decompdecomp_sync_ec47390c61979808d2f8.h"
#line 1 "func.c"
/* identical to updateDecayingActorAlt (matched), with its names changed by decompdecomp */
/* identical to updateDecayingActor (matched), with its names changed by decompdecomp */
typedef struct { char p[0x30]; s32 m30; char p2[0x74]; s32 mA8, mAC, mB0; } G_;
typedef struct { char p[0x38]; G_ *m38; } O_;
typedef struct { char p[0xC]; s16 mC, mE, m10, m12; } H_;
H_ *findComponentByTag(void *, s32);
void freeActorWithLinkedFlag(void *);
/* Advances the actor's decay component (tag 0x10000000) toward its limit, copies the value into its three timers, drains the remaining life by the component's rate, and frees the actor once that reaches zero. */ /* Same as updateDecayingActor: advances this actor's decay component (tag 0x10000000) toward its limit, copies the value into the actor's three timers, drains its m30 by the component's m12, and frees the actor once that reaches zero. */ void updateDecayingActor(O_ *actor) {
    H_ *component = findComponentByTag(actor, 0x10000000);
    if (component != NULL) {
        component->mC += (u16) component->mE;
        if (component->m10 < component->mC) {
            component->mC = component->m10;
        }
        actor->m38->mA8 = component->mC + 0x1000;
        actor->m38->mAC = component->mC + 0x1000;
        actor->m38->mB0 = component->mC + 0x1000;
        actor->m38->m30 -= component->m12;
        if (actor->m38->m30 <= 0) {
            freeActorWithLinkedFlag(actor);
        }
    }
}

