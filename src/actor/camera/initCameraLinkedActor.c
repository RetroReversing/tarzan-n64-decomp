#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct CameraLinkedComponent {
    char pad0[0xC];
    s16 flags;
    s32 unk10;
    char pad14[0x90];
    s16 unkA4;
    s16 unkA6;
} CameraLinkedComponent;

typedef struct CameraLinkedActor {
    char pad0[0x28];
    s32 callbackFlags;
    char pad2C[0xC];
    CameraLinkedComponent *component;
    char pad3C[0x8];
    u16 dead;
} CameraLinkedActor;

extern s32 cameraState;
extern s32 cameraFollowList;
void addToListHead(void **listHead, void *node);
void freeActor(void *actor);

/* Adds a camera-linked actor to the camera follow list. Flips its callback flags, sets up its child component if it has one, and frees the actor if it is already dead. */
void initCameraLinkedActor(CameraLinkedActor *actor) {
    CameraLinkedComponent *component;

    component = actor->component;
    actor->callbackFlags ^= 3;
    if (component != NULL) {
        component->flags = 0x2018;
        component->unkA6 = 1;
        component->unkA4 = -0xFF;
        component->unk10 = cameraState;
    }
    addToListHead((void **)&cameraFollowList, actor);
    if (actor->dead != 0) {
        freeActor(actor);
    }
}

