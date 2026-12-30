#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

M2C_UNK updateEntryListScreen();              /* extern */
M2C_UNK requestMenuScreen(void *);        /* extern */
extern s32 inputSlotMask;
extern s32 inputSlotRaw;
extern M2C_UNK stepPathFollower;

/* Per-frame update for the entry list menu: runs updateEntryListScreen, then if B (0x4000) is pressed this frame, requests the back menu screen descriptor stored inside stepPathFollower's text. */ void func_80163CCC_code_80163CCC(void) {
    updateEntryListScreen();
    if (inputSlotRaw & inputSlotMask & 0x4000) {
        requestMenuScreen((unsigned char *)(&stepPathFollower) + 0xD4);
    }
}

