#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to osEepromLongRead in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEepromLongRead in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

s32 osEepromRead(s32, s32, s32);                   /* extern */

/* Reads size bytes from EEPROM in 8-byte blocks, stopping at the first error, and returns the last status code. */ s32 osEepromLongRead(s32 handle, s32 address, s32 dst, s32 size) {
    s32 remaining;
    s32 block;
    s32 out;
    s32 result;

    out = dst;
    remaining = size;
    block = address;
    result = 0;
    if (remaining > 0) {
loop_1:
        result = osEepromRead(handle, block & 0xFF, out);
        remaining -= 8;
        if (result == 0) {
            block += 1;
            out += 8;
            if (remaining > 0) {
                goto loop_1;
            }
        }
    }
    return result;
}

