#include "decompdecomp_sync_accd36b25aa1444969c8.h"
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

M2C_UNK setScreenDepth(s32);
M2C_UNK setScreenPos(s32, s32);

/* Sets the screen position and depth from the object's fields at +0x18, +0x1C and +0x20. */
void applyScreenPosAndDepth(void *obj) {
    setScreenPos(M2C_FIELD(obj, s32 *, 0x18), M2C_FIELD(obj, s32 *, 0x1C));
    setScreenDepth(M2C_FIELD(obj, s32 *, 0x20));
}

