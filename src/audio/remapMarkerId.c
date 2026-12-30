#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80096E1C in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

/* Maps marker ids 0x80-0x85 to the id the sound engine uses for them; other ids are returned unchanged. Result is truncated to a byte. */ s32 remapMarkerId(s32 id) {
    s32 low;
    s32 mapped;

    mapped = id;
    low = mapped & 0xFF;
    switch (low) {
    case 0x80:
        mapped = 0x80;
        break;
    case 0x81:
        mapped = 0x82;
        break;
    case 0x82:
        mapped = 0xA0;
        break;
    case 0x83:
        mapped = 0xA1;
        break;
    case 0x84:
        mapped = 0x83;
        break;
    case 0x85:
        mapped = 0x84;
        break;
    }
    return mapped & 0xFF;
}

