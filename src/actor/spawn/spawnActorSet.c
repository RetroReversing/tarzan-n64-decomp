#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } V3;
typedef struct { char p[0xC]; s16 mC; } G_;
typedef struct { char p[0x38]; G_ *m38; } O_;
typedef struct { char p[0xC]; O_ *mC; } P_;
O_ *spawnActor(V3, s32, s32);
P_ *findComponentByTag(void *, s32);
/* Spawns two marker actors (0x7C, 0x7D) at origin, then count actors of type 0x7E, flagging each and its tagged component. */ void spawnActorSet(V3 v, s32 count) {
    s32 i;
    P_ *p;
    O_ *firstActor;
    O_ *secondActor;
    i = 0;
    firstActor = spawnActor(v, 0x7C, 0x11);
    if (firstActor != NULL) {
        firstActor->m38->mC = 0x2000;
    }
    secondActor = spawnActor(v, 0x7D, 0x11);
    if (secondActor != NULL) {
        secondActor->m38->mC = 0x2000;
    }
    for (; i < count; i++) {
        O_ *loopActor = spawnActor(v, 0x7E, 0x11);
        if (loopActor != NULL) {
            loopActor->m38->mC = 0x2001;
            p = findComponentByTag(loopActor, 0x10000000);
            if (p != NULL && p->mC != NULL) {
                p->mC->m38->mC = 0x2000;
            }
        }
    }
}

