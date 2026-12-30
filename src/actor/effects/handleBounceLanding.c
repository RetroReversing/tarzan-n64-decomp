#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char p[0x14]; s32 m14, m18, m1C; } G_;
typedef struct { char p[0x38]; G_ *m38; } O_;
typedef struct { char p[0x30]; s32 m30, m34; } V_;
typedef struct { char p[0xC]; void *mC; char q[4]; s32 m14; } A_;
void *findComponentByTag(void *, s32);
s32 updateBounceDrop(void *);
void *spawnActor(s32, s32, s32, s32, s32);
void freeActorWithLinkedFlag(void *);
/* Moves the owner by its tagged velocity; when the bounce drop finishes, spawns actor 0x7C at its position, links it, and frees the owner. */ void handleBounceLanding(O_ *owner) {
    V_ *velocity = findComponentByTag(owner, 0x20000000);
    void *spawned;
    A_ *comp;
    if (velocity != NULL) {
        owner->m38->m14 -= (velocity->m30 * 10) >> 12;
        owner->m38->m1C -= (velocity->m34 * 10) >> 12;
        if (updateBounceDrop(owner) != 0) {
            spawned = spawnActor(owner->m38->m14, owner->m38->m18, owner->m38->m1C, 0x7C, 0x11);
            if (spawned != NULL) {
                comp = findComponentByTag(owner, 0x10000000);
                if (comp != NULL) {
                    comp->mC = spawned;
                }
                comp = findComponentByTag(spawned, 0x10000000);
                if (comp != NULL) {
                    comp->m14 = 0x2800;
                }
                freeActorWithLinkedFlag(owner);
            }
        }
    }
}

