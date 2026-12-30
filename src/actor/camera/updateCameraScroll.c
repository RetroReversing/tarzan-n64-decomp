#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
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

M2C_UNK gatherEntriesAround();                            /* extern */
M2C_UNK updateScrollTables(s32);                         /* extern */

/* Refreshes the cell entries around the camera target when bit 1 of the camera's flags (+0x14) is
 * set, then advances the camera's scroll tables. */
void updateCameraScroll(void *cam, s32 *targetPos) {
    if (M2C_FIELD(cam, s32 *, 0x14) & 2) {
        gatherEntriesAround(cam, targetPos);
    }
    updateScrollTables(M2C_FIELD(cam, s32 *, 0) + 0x10);
}
