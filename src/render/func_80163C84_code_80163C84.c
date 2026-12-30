#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

void setupEntryViewport(void *, s32, s32, void *, s32); /* matched callee */
extern s32 D_80168824;
extern s32 D_80168828;
extern void *activeViewDesc;
extern M2C_UNK updatePathSegmentProgress;

/* Sets up the entry viewport from the active view descriptor (its +0x1C field plus 0x40), using the path progress routine's data block and the two words at D_80168824/D_80168828. */
void func_80163C84_code_80163C84(void) {
    setupEntryViewport(D_80168824 + 4, (s32) ((unsigned char *)(&updatePathSegmentProgress) + 0x58), D_80168828, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
}

