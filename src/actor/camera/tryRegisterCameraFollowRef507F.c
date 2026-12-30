#include "decompdecomp_sync_08b0940f744d65d9e994.h"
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
void *findComponentByTag();
s32 encodeObjectRef();
extern char cameraFollowList[];

/* Like tryRegisterCameraFollow, for the component whose encoded ref is 0x507F: sets the actor's camera follow type to 2 and state to 4, then adds it to cameraFollowList. */ void tryRegisterCameraFollowRef507F(void *actor) {
    void *component;

    component = findComponentByTag(actor, 0x200);
    if ((component != NULL) && (encodeObjectRef(M2C_FIELD(component, s32 *, 0x18)) == 0x507F)) {
        M2C_FIELD(actor, s8 *, 0x3D) = 2;
        M2C_FIELD(actor, s32 *, 0x4C) = 4;
        addToListHead(cameraFollowList, actor);
    }
}

