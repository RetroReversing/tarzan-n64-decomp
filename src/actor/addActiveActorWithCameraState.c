#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct Obj {
    s32 flags;
    u8 pad04[8];
    struct Obj *next;
    struct Obj *prev;
    u8 pad14[6];
    u16 stateFlags;
    u8 pad1C[0xC];
    s32 callbackFlags;
    void (*onFree)(struct Obj *);
    u8 pad30[4];
    struct Obj *parent;
    struct Obj *childList;
    u8 pad3C[6];
    u16 statusFlags;
} Obj;
typedef struct Node {
    u8 pad0[0x34];
    struct Node *next;
    u8 pad38[0x28];
    struct Node *link;
    s32 pendingA;
    s32 pendingB;
} Node;
extern s32 cameraState;
extern s32 activeActorList;
void addToListHead(void **listHead, void *node);
s32 freeActor(Obj *actor);

typedef struct {
    char pad0[0xC];
    s16 activeFlag;
} ActorComponentView;

typedef struct {
    char pad0[0x44];
    u16 freeFlag;
} ActorFreeView;

/* Adds the actor to the active list. If it has a component, sets the component's active flag and stores the camera state token in it. Frees the actor when its free flag is set. */
void addActiveActorWithCameraState(Obj *actor) {
    Obj *component;

    component = actor->childList;
    if (component != NULL) {
        ((ActorComponentView *) component)->activeFlag = 1;
        component->prev = cameraState;
    }
    addToListHead((void **) &activeActorList, actor);
    if (((ActorFreeView *) actor)->freeFlag != 0) {
        freeActor(actor);
    }
}

