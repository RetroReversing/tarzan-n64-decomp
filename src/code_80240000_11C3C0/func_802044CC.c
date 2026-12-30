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

void func_802416B8_code_80240000_11C3C0(void); /* matched callee */
M2C_UNK func_80167E88_code_8015C000();              /* extern */
M2C_UNK func_80169EA8_code_8015C000(void *);        /* extern */
M2C_UNK func_8016DF24_code_8015C000();              /* extern */
s32 func_80171BAC_code_8015C000();                  /* extern */
M2C_UNK func_80241714_code_80240000_11C3C0();       /* extern */
extern M2C_UNK (*D_802459C4)();
extern s32 bcdRaceTimer;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

void func_802044CC(void) {
    u16 temp_v0;

    func_80169EA8_code_8015C000(playerNode);
    func_80167E88_code_8015C000();
    if (func_80171BAC_code_8015C000() != 0) {
        temp_v0 = playerMode;
        playerMode = 0;
        prevPlayerMode = temp_v0;
        D_802459C4();
    }
    if (M2C_FIELD(playerNode, s32 *, 0x18) >= 0x191) {
        bcdRaceTimer = 0;
        return;
    }
    func_802416B8_code_80240000_11C3C0();
    func_80241714_code_80240000_11C3C0();
    func_8016DF24_code_8015C000();
}

