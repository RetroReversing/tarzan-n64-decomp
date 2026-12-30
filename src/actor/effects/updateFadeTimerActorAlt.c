#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to updateFadeTimerActor (matched), with its names changed by decompdecomp */
typedef struct { char p[0x30]; s32 m30; char p2[0x74]; s32 mA8, mAC, mB0; } G_;
typedef struct { char p[0x38]; G_ *m38; } O_;
typedef struct { char p[0xC]; s16 mC, mE, m10, m12; } H_;
H_ *findComponentByTag(void *, s32);
void freeActorWithLinkedFlag(void *);

/* Advances the actor's fade timer component, copies its value into the sub-object's three fade fields, and frees the actor when its remaining count reaches zero. */ /* Advances the actor's fade timer component, copies its value into the sub-object's three fade fields, and frees the actor when its remaining count reaches zero. */ void updateFadeTimerActorAlt(O_ *actor) {
    H_ *fadeComp = findComponentByTag(actor, 0x10000000);
    if (fadeComp != NULL) {
        fadeComp->mC += (u16) fadeComp->mE;
        if (fadeComp->mC > fadeComp->m10) {
            fadeComp->mC = fadeComp->m10;
        }
        actor->m38->mA8 = fadeComp->mC + 0x1000;
        actor->m38->mAC = fadeComp->mC + 0x1000;
        actor->m38->mB0 = fadeComp->mC + 0x1000;
        if (actor->m38->m30 <= 0) {
            freeActorWithLinkedFlag(actor);
        } else {
            actor->m38->m30 -= fadeComp->m12;
        }
    }
}

