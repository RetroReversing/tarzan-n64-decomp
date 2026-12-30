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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void addToListHead(void **, void *); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
extern void *cameraFollowList;
extern M2C_UNK updateBouncingDebris;

/* If the actor has a component tagged 0x200, marks the actor as debris, adds it to the camera follow list, and points the component's callback at updateBouncingDebris; frees the actor if its flag at +0x44 is set. */ void attachDebrisComponent(void *actor) {
    void *component;

    component = findComponentByTag(actor, 0x200);
    if (component != NULL) {
        M2C_FIELD(actor, s8 *, 0x3D) = 0x63;
        addToListHead(&cameraFollowList, actor);
        M2C_FIELD(actor, s16 *, 0x48) = 2;
        M2C_FIELD(component, M2C_UNK **, 0x20) = (void *) ((unsigned char *)(&updateBouncingDebris) + 0xB4);
    }
    if (M2C_FIELD(actor, u16 *, 0x44) != 0) {
        freeActor(actor);
    }
}

