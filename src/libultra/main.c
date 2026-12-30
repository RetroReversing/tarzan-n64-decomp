#include "decompdecomp_sync_e631314279c1c2c19aef.h"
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

M2C_UNK osInitialize();                            /* extern */
M2C_UNK noopPostOsInitHook();                            /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
extern M2C_UNK bootOsThread;
extern M2C_UNK bootSystemThreadBlock;
extern M2C_UNK startBootThread;

/* Entry point: shows a black screen, initializes libultra, starts the boot thread, then spins forever. */ void main(void) {
    osViBlack(1);
    osInitialize();
    noopPostOsInitHook();
    osCreateThread(&bootOsThread, 1, &startBootThread, 0, &bootSystemThreadBlock, 0xA);
    osStartThread(&bootOsThread);
loop_1:
    goto loop_1;
}

