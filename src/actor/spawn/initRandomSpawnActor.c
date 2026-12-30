#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 Rand_Range(M2C_UNK);                         /* extern */
extern s32 D_8008A780;

/* Initializes a spawned actor with randomized start values: sets its body fields, a random timer, and random offsets at +0x4C and +0x50. */ void initRandomSpawnActor(void *actor) {
    s32 timer;
    void *body;

    body = M2C_FIELD(actor, void **, 0x38);
    M2C_FIELD(body, s32 *, 0x10) = (s32) D_8008A780;
    M2C_FIELD(body, s16 *, 0xC) = 0x2012;
    M2C_FIELD(body, s16 *, 0xA6) = 0;
    M2C_FIELD(body, s32 *, 0xB4) = 1;
    timer = Rand_Range(0x1000) + 0x1000;
    M2C_FIELD(body, s32 *, 0xB0) = timer;
    M2C_FIELD(body, s32 *, 0xAC) = timer;
    M2C_FIELD(body, s32 *, 0xA8) = timer;
    M2C_FIELD(actor, s32 *, 0x50) = (s32) (Rand_Range(0xB4) - 0x5A);
    M2C_FIELD(actor, s32 *, 0x4C) = (s32) (Rand_Range(0xB4) - 0x5A);
}

