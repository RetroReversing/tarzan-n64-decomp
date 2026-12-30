#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to updateFadeTimerActor (matched), with its names changed by decompdecomp */
typedef struct { char p[0x30]; s32 m30; char p2[0x74]; s32 mA8, mAC, mB0; } G_;
typedef struct { char p[0x38]; G_ *m38; } O_;
typedef struct { char p[0xC]; s16 mC, mE, m10, m12; } H_;
H_ *findComponentByTag(void *, s32);
void freeActorWithLinkedFlag(void *);

/* Advances the actor's fade timer component, copies its value into the sub-object's three fade fields, and frees the actor when its remaining count reaches zero. */ void func_801C06DC(O_ *actor) {
    H_ *timer = findComponentByTag(actor, 0x10000000);
    if (timer != NULL) {
        timer->mC += (u16) timer->mE;
        if (timer->mC > timer->m10) {
            timer->mC = timer->m10;
        }
        actor->m38->mA8 = timer->mC + 0x1000;
        actor->m38->mAC = timer->mC + 0x1000;
        actor->m38->mB0 = timer->mC + 0x1000;
        if (actor->m38->m30 <= 0) {
            freeActorWithLinkedFlag(actor);
        } else {
            actor->m38->m30 -= timer->m12;
        }
    }
}

