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

void func_8000AEF8(void *); /* matched callee */
M2C_UNK func_80001530(M2C_UNK, M2C_UNK, s32);       /* extern */
M2C_UNK func_80242060(s32);                         /* extern */

/* When the actor has a linked component and the global flag at 0x802499F0 is set, plays the destroy sound at the component and frees the actor. */ void destroyActorWithSfx(void *actor) {
    s32 linked;

    linked = M2C_FIELD(actor, s32 *, 0x38);
    if ((linked != 0) && (*(s32 *)0x802499F0 != 0)) {
        func_80242060(linked);
        func_80001530(0x16A, 0, linked + 0x14);
        func_8000AEF8(actor);
    }
}
