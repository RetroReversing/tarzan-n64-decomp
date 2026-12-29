#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern char D_800DD251[];
extern char D_80249628[];
extern int D_800E18A4;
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

void attachToOwner(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
/* Resets an actor's component: sets flag 0x1000, and if it has a child component, reinitialises
 * the child's state and tag, then clears the actor's two 16-bit fields at 0x48/0x4A. */
void resetActorComponent(void *arg0) {
    void *child;

    child = M2C_FIELD(arg0, char **, 0x38);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | 0x1000);
    if (child != NULL) {
        s32 assetBase = D_800E18A4;
        M2C_FIELD(child, s16 *, 0xA6) = 1;
        M2C_FIELD(child, s16 *, 0x140) = 0;
        M2C_FIELD(child, s32 *, 0x10) = (s32) (assetBase + 0xEC4);
        if (*(s8 *)D_800DD251 != 0xA) {
            attachToOwner(child);
        }
        initTaggedComponent((s32) arg0, (void *)D_80249628);
        M2C_FIELD(arg0, s16 *, 0x48) = 0;
        M2C_FIELD(arg0, s16 *, 0x4A) = 0;
    }
}

