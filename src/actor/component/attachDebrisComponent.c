#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern char cameraFollowList[];
extern char D_802481FC[];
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

s32 func_8000AD60(void *); /* matched callee */
void func_8000B3E8(void **, void *); /* matched callee */
void * func_8000B9E8(void *, s32); /* matched callee */
/* Attaches a 0x200 component to the actor when one can be allocated, then sets up its state, links it into the list and frees the actor if its 0x44 flag is set. */ void attachDebrisComponent(void *actor) {
    void *component;

    component = func_8000B9E8(actor, 0x200);
    if (component != NULL) {
        M2C_FIELD(actor, s8 *, 0x3D) = 0x63;
        func_8000B3E8((void **)cameraFollowList, actor);
        M2C_FIELD(actor, s16 *, 0x48) = 2;
        M2C_FIELD(component, s32 *, 0x20) = D_802481FC;
    }
    if (M2C_FIELD(actor, u16 *, 0x44) != 0) {
        func_8000AD60(actor);
    }
}
