#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern char cameraFollowList[];
void *findComponentByTag(void *owner, s32 tag);
s32 encodeObjectRef(s32 ref);
void addToListHead(void *list, void *item);
void createCameraDataBlock(void *component);
void freeActor(void *actor);

/* If the actor has a tag 0x200 component whose object ref is 0x509A, sets its follow type to 8,
 * sets its field at 0x4C to 4, and registers it for the camera. Otherwise frees the actor. */
void tryRegisterCameraFollowType8(void *actor) {
    void *component;

    component = findComponentByTag(actor, 0x200);
    if (component != NULL) {
        if (encodeObjectRef(*(s32 *)((u8 *)component + 0x18)) == 0x509A) {
            *(s8 *)((u8 *)actor + 0x3D) = 8;
            *(s32 *)((u8 *)actor + 0x4C) = 4;
            addToListHead(cameraFollowList, actor);
            createCameraDataBlock(component);
        } else {
            freeActor(actor);
        }
    }
}
