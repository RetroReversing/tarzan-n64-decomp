#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_8008C8C4 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* identical to func_8003CFB4 in Waialae Country Club (matched), with its names changed by decompdecomp */
/* identical to func_8007A524 in TRIPLE PLAY 2000 (matched), with its names changed by decompdecomp */
/* identical to memmove in Starshot (matched), with its names changed by decompdecomp */
/* identical to memmove in RAMPAGE2 (matched), with its names changed by decompdecomp */
/* identical to func_800161B4 in Rayman 2 (matched), with its names changed by decompdecomp */
/* identical to memmove in MORTAL KOMBAT 4 (matched), with its names changed by decompdecomp */
/* identical to func_80089494 in monopoly (matched), with its names changed by decompdecomp */
/* identical to memmove in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* Partial candidate from function #309237645565 in project #72; rechecked locally. */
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

u8 * memcpy(u8 *, u8 *, s32); /* matched callee */
M2C_UNK memmoveBackward(u32);                         /* extern */

/* Copies size bytes from src to dst, safe when the two ranges overlap. Uses a forward memcpy
 * when src is at or above dst, otherwise hands off to memmoveBackward. Returns dst. */
u32 memmove(u32 dst, u32 src, s32 size) {
    u32 ret;
    if (src >= dst) {
        memcpy((u8 *) dst, (u8 *) src, size);
        ret = dst;
    } else {
        memmoveBackward(dst);
        ret = dst;
    }
    return ret;
}
