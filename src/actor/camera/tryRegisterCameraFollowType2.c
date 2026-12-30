#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 addToListHead();
void *findComponentByTag();
s32 encodeObjectRef();
extern char cameraFollowList[];

typedef struct {
    char pad0[0x18];
    s32 objectRef;
} TaggedComponent;

typedef struct {
    char pad0[0x3D];
    s8 followType;
    char pad3E[0xE];
    s32 unk4C;
} CameraFollowActor;

/* If the actor has a tag 0x200 component whose object reference encodes to 0x507E, marks the actor as camera follow type 2 and adds it to the camera follow list. */
void tryRegisterCameraFollowType2(void *actor) {
    TaggedComponent *component;

    component = findComponentByTag(actor, 0x200);
    if ((component != NULL) && (encodeObjectRef(component->objectRef) == 0x507E)) {
        ((CameraFollowActor *) actor)->followType = 2;
        ((CameraFollowActor *) actor)->unk4C = 4;
        addToListHead(cameraFollowList, actor);
    }
}

