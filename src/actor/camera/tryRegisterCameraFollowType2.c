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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
extern char cameraFollowList[];

void func_8000B3E8(void *, void *); /* matched callee */
void * func_8000B9E8(void *, s32); /* matched callee */
s32 encodeObjectRef(s32);                             /* extern */

/* If the actor has a component tagged 0x200 whose object ref is 0x507E, sets the actor to camera-follow type 2 with state 4 and adds it to cameraFollowList. */ void tryRegisterCameraFollowType2(void *actor) {
    void *component;

    component = func_8000B9E8(actor, 0x200);
    if ((component != NULL) && (encodeObjectRef(M2C_FIELD(component, s32 *, 0x18)) == 0x507E)) {
        M2C_FIELD(actor, s8 *, 0x3D) = 2;
        M2C_FIELD(actor, s32 *, 0x4C) = 4;
        func_8000B3E8(cameraFollowList, actor);
    }
}
