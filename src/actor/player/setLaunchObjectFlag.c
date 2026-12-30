#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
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

extern void *launchObject;

/* Sets the 0x8000 bit of the u16 at +0xE in launchObject, if the object exists. */
void setLaunchObjectFlag(void) {
    if (launchObject != NULL) {
        M2C_FIELD(launchObject, u16 *, 0xE) = (u16) (M2C_FIELD(launchObject, u16 *, 0xE) | 0x8000);
    }
}
