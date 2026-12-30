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

M2C_UNK tickTimedNodeList(M2C_UNK *);                   /* extern */
M2C_UNK syncGfxTask(M2C_UNK);                     /* extern */
extern s32 quadBlockTickCount;
extern M2C_UNK quadBlockHeap;

/* Syncs the graphics task, ticks the quad block heap's timed node list twice, and advances the quadBlockTickCount counter by 2. */ void tickQuadBlockFrame(void) {
    syncGfxTask(0);
    tickTimedNodeList(&quadBlockHeap);
    tickTimedNodeList(&quadBlockHeap);
    quadBlockTickCount += 2;
}

