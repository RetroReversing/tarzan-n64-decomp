#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* identical to func_8018BA74_code_80132000 in MORTAL KOMBAT 4 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK freeObjectSlotResources(M2C_UNK *);     /* extern */
M2C_UNK releaseSlotObject(M2C_UNK *);     /* extern */
extern M2C_UNK D_80166C44;
extern M2C_UNK D_80166950;
extern M2C_UNK D_80166CB0;

/* Frees the slot-select menu's two resource blocks and releases its slot object. */ /* Frees the slot-select menu's two resource blocks and releases its slot object. Called when the menu closes. */ void releaseSlotSelectMenuObjects(void) {
    freeObjectSlotResources(&D_80166C44);
    freeObjectSlotResources(&D_80166950);
    releaseSlotObject(&D_80166CB0);
}

