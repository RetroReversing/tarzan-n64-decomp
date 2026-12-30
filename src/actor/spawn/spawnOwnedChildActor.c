#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_8000B3E8(void **, void *);
s32 func_8000AD60(void *);
s32 allocActorFromTemplate(void *, void *);
extern s32 D_8008A780;
extern void *cameraFollowList;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x8];
    u16 m44;
    char pad46[0x2];
    s16 m48;
} Rec_arg0;

typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    char pad14[0x58];
    s32 m6C;
    char pad70[0x36];
    s16 mA6;
} Rec_temp;

/* If the actor has a child template at +0x38, sets up the child, spawns it, links it into the list and marks the actor; frees the actor if its dead flag is set. */ void spawnOwnedChildActor(void *actor) {
    void *child;

    child = ((Rec_arg0 *) actor)->m38;
    if (child != NULL) {
        ((Rec_temp *) child)->mC = 0x2002;
        ((Rec_temp *) child)->mA6 = 1;
        ((Rec_temp *) child)->m6C = -0x14;
        ((Rec_temp *) child)->m10 = (s32) D_8008A780;
        allocActorFromTemplate(actor, child);
        ((Rec_arg0 *) actor)->m48 = 1;
        func_8000B3E8(&cameraFollowList, actor);
    }
    if (((Rec_arg0 *) actor)->m44 != 0) {
        func_8000AD60(actor);
    }
}

