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
void *func_8000B9E8();
s32 encodeObjectRef();
extern char cameraFollowList[];

/* Like tryRegisterCameraFollow, for the component whose encoded ref is 0x5098: sets the actor's
 * camera follow type to 3 and state to 2, then adds it to cameraFollowList. */
void tryRegisterCameraFollowType3(void *actor) {
    void *component;

    component = func_8000B9E8(actor, 0x200);
    if ((component != NULL) && (encodeObjectRef(M2C_FIELD(component, s32 *, 0x18)) == 0x5098)) {
        M2C_FIELD(actor, s8 *, 0x3D) = 3;
        M2C_FIELD(actor, s32 *, 0x4C) = 2;
        addToListHead(cameraFollowList, actor);
    }
}
