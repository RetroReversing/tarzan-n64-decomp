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
extern s32 D_8008A7A8;

void func_8000AEF8(void *); /* matched callee */
void * func_8000B9E8(void *, s32); /* matched callee */
s32 getFloorDistance(void *); /* matched callee */
void updateLinkedObjectMotion(char *, s32); /* matched callee */
M2C_UNK func_8000EC54(s8 *);                        /* extern */

/* Advances an actor along its path track while its tag component is idle, and frees it once it passes the end of the current track segment. */ /* Advances an actor along its path track while its tag component is idle, and frees it once it passes the end of the current track segment. */ void updateTrackPathActor(s8 *actor) {
    s32 prevPathPos;
    void *temp_a0;
    void *tagComponent;
    void *trackEntry;

    tagComponent = func_8000B9E8(actor, 0x10000000);
    if ((tagComponent != NULL) && (M2C_FIELD(tagComponent, s32 *, 0xC) == 0)) {
        prevPathPos = M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10C);
        func_8000EC54(actor);
        updateLinkedObjectMotion(actor, 0x10);
        M2C_FIELD(M2C_FIELD(actor, s32 **, 0x38), s32 *, 0x18) += getFloorDistance(M2C_FIELD(actor, M2C_UNK **, 0x38));
        trackEntry = (M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x110) * 4) + D_8008A7A8;
        if (prevPathPos >= (M2C_FIELD((trackEntry + M2C_FIELD(trackEntry, s32 *, 4)), s32 *, 8) - 0x200)) {
            func_8000AEF8(actor);
        }
    }
}
