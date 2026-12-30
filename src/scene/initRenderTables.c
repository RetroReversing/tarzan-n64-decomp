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

M2C_UNK initQuadBlockTable(s32);                         /* extern */
M2C_UNK resetViewportState(s32);                         /* extern */
M2C_UNK syncGfxTask(M2C_UNK);                     /* extern */
M2C_UNK initNodeTable(s32);                         /* extern */

/* Waits for the graphics task to sync, then rebuilds the render tables from the three
 * words of the tables block: node table (+0), quad block table (+4), viewport state (+8). */
void initRenderTables(void *tables) {
    syncGfxTask(0);
    resetViewportState(M2C_FIELD(tables, s32 *, 8));
    initNodeTable(M2C_FIELD(tables, s32 *, 0));
    initQuadBlockTable(M2C_FIELD(tables, s32 *, 4));
}
