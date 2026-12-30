#include "decompdecomp_sync_accd36b25aa1444969c8.h"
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

M2C_UNK initHeapRegion(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK startDmaThread();                            /* extern */
M2C_UNK installSystemVtable(M2C_UNK *);                   /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK systemVtableDefaults;
extern M2C_UNK viThread;
extern M2C_UNK rspThread;
extern M2C_UNK activeActorHead;
extern M2C_UNK tvNotPal;
extern M2C_UNK viRetraceThread;
extern M2C_UNK rspTaskThread;

/* Boot-time setup: initialises the heap over 0x80100000, starts the DMA thread, then creates and starts the VI retrace thread (priority 8) and the RSP task thread (priority 7). */ void startSystemThreads(void) {
    initHeapRegion(0x80100000, 0x5C000);
    startDmaThread();
    installSystemVtable(&systemVtableDefaults);
    osCreateThread(&viThread, 8, &viRetraceThread, 0, &tvNotPal, 0x75);
    osStartThread(&viThread);
    osCreateThread(&rspThread, 7, &rspTaskThread, 0, &activeActorHead, 0x7A);
    osStartThread(&rspThread);
}

