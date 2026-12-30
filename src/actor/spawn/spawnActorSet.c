#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } V3;
typedef struct { char p[0xC]; s16 mC; } G_;
typedef struct { char p[0x38]; G_ *m38; } O_;
typedef struct { char p[0xC]; O_ *mC; } P_;
O_ *spawnActor(V3, s32, s32);
P_ *findComponentByTag(void *, s32);
/* Spawns two marker actors (types 0x7C, 0x7D) at origin, then count actors of type 0x7E, flagging each one and its tagged component. */
void spawnActorSet(V3 origin, s32 count) {
    s32 index;
    P_ *tagComponent;
    O_ *firstActor;
    O_ *secondActor;
    index = 0;
    firstActor = spawnActor(origin, 0x7C, 0x11);
    if (firstActor != NULL) {
        firstActor->m38->mC = 0x2000;
    }
    secondActor = spawnActor(origin, 0x7D, 0x11);
    if (secondActor != NULL) {
        secondActor->m38->mC = 0x2000;
    }
    for (; index < count; index++) {
        O_ *loopActor = spawnActor(origin, 0x7E, 0x11);
        if (loopActor != NULL) {
            loopActor->m38->mC = 0x2001;
            tagComponent = findComponentByTag(loopActor, 0x10000000);
            if (tagComponent != NULL && tagComponent->mC != NULL) {
                tagComponent->mC->m38->mC = 0x2000;
            }
        }
    }
}

