#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

/* If the actor has a component tagged 0x200 whose object ref is 0x5098, sets the actor to camera-follow type 5 with state 2 and adds it to cameraFollowList. */ void tryRegisterCameraFollowType5(void *actor) {
    void *component;

    component = func_8000B9E8(actor, 0x200);
    if ((component != NULL) && (encodeObjectRef(M2C_FIELD(component, s32 *, 0x18)) == 0x5098)) {
        M2C_FIELD(actor, s8 *, 0x3D) = 5;
        M2C_FIELD(actor, s32 *, 0x4C) = 2;
        addToListHead(cameraFollowList, actor);
    }
}

