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

M2C_UNK initSoundEmitterPool();                            /* extern */
M2C_UNK resetSfxState();                            /* extern */
M2C_UNK clearButtonState();                            /* extern */
M2C_UNK resetSlotHandlesAndLoads();                            /* extern */
M2C_UNK initHeapBlockRegion(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK initRenderTables(s32);                         /* extern */
extern M2C_UNK quadBlockHeap;
extern s32 currentViewRecord;

/* Resets render state: clears currentViewRecord, re-initialises the quad block heap at 0x80250000 (0x1B0000 bytes), sets up the buffer from config+4 and resets the render entry lists. */ /* Resets the render state: clears the frame counter, re-initialises the quad block heap at 0x80250000 (0x1B0000 bytes), sets up the buffer from config+4 and resets the render entry lists. */ void resetRenderBuffers(void *config) {
    currentViewRecord = 0;
    initHeapBlockRegion(&quadBlockHeap, 0x80250000, 0x1B0000);
    resetSfxState();
    initRenderTables(M2C_FIELD(config, s32 *, 4));
    clearButtonState();
    initSoundEmitterPool();
    resetSlotHandlesAndLoads();
}

