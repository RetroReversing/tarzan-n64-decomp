#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 freeActor(void *);
void addToListHead(void *, void *);
extern char activeActorList[];
extern s32 cameraState;
typedef struct { char p[0xC]; s16 mC; char p2[2]; s32 m10; char p3[0x92]; s16 mA6; } RCB;
typedef struct { char p[0x38]; RCB *m38; char p2[8]; u16 m44; } ACB;

/* Links the actor's component into the active actor list (if it has one) and frees the actor when its m44 flag is set. */
void linkActorComponent(ACB *actor) {
    RCB *component = actor->m38;
    if (component != NULL) {
        component->mC = 0x508A;
        component->mA6 = 1;
        component->m10 = cameraState;
        addToListHead(activeActorList, actor);
    }
    if (actor->m44 != 0) {
        freeActor(actor);
    }
}
