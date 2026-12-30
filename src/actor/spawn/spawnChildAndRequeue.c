#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 freeActor(void *); /* matched callee */
void actorUpdateTransform(void *); /* matched callee */
void addToListHead(void **, void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
extern s32 cameraState;
extern void *cameraFollowList;

/* Flips the actor's state bits, sets up its component and spawns a child actor at the component's position. The actor is then queued on cameraFollowList and freed if its u16 at +0x44 is set. */
void spawnChildAndRequeue(void *actor) {
    s32 *child;
    void *childComponent;
    void *component;

    *(s32 *)((s8 *)actor + 0x28) ^= 3;
    *(s8 *)((s8 *)actor + 0x3D) = 0x2A;
    component = *(void **)((s8 *)actor + 0x38);
    if (component != NULL) {
        *(s32 *)((s8 *)component + 0x10) = cameraState;
        *(s16 *)((s8 *)component + 0xC) = 0x2007;
        *(s16 *)((s8 *)component + 0xA6) = 1;
        *(s16 *)((s8 *)component + 0xA4) = -0xFF;
        *(s32 *)((s8 *)component + 0x6C) = -0x14;
    }
    child = spawnActor(*(s32 *)((s8 *)component + 0x14), *(s32 *)((s8 *)component + 0x18), *(s32 *)((s8 *)component + 0x1C), 0x100U, 0x11U);
    if (child != NULL) {
        childComponent = *(void **)((s8 *)child + 0x38);
        if (childComponent != NULL) {
            *(s32 *)((s8 *)childComponent + 0x108) = 1;
            *(s32 *)((s8 *)childComponent + 0x110) = *(s32 *)((s8 *)component + 0x110);
            *(s32 *)((s8 *)childComponent + 0x10C) = (*(s32 *)((s8 *)component + 0x10C) * 2) - 0xFA;
            actorUpdateTransform(childComponent);
        }
    }
    addToListHead(&cameraFollowList, actor);
    if (*(u16 *)((s8 *)actor + 0x44) != 0) {
        freeActor(actor);
    }
}

