#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xC];
    s16 soundMode;
    char padE[0x2];
    s32 prev;
    char pad14[0x92];
    s16 active;
} LinkedComponent;

typedef struct {
    char pad0[0x38];
    LinkedComponent *child;
    char pad3C[0x8];
    u16 freeWhenDone;
} LinkedActor;

extern s32 cameraState;
extern void *activeActorList;
void addToListHead(void **listHead, void *node);
s32 freeActor(void *actor);

/* Links a sound actor's child component into the camera state and the active actor list, then frees the actor if its free flag is set. */
void linkActorComponent(void *actor) {
    LinkedComponent *child;

    child = ((LinkedActor *) actor)->child;
    if (child != NULL) {
        child->soundMode = 0x508A;
        child->active = 1;
        child->prev = cameraState;
        addToListHead(&activeActorList, actor);
    }
    if (((LinkedActor *) actor)->freeWhenDone != 0) {
        freeActor(actor);
    }
}

