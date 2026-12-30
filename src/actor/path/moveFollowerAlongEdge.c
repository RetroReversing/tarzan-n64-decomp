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

M2C_UNK moveAlongTrack(void *, void *, u8, s32, void *); /* extern */
s32 getSignedEdgeDistance();                                /* extern */

/* Moves the follower along its edge track by its signed edge distance, then zeroes the x and z
 * parts of its position delta. The y part is kept. */
void moveFollowerAlongEdge(void *follower) {
    moveAlongTrack(follower + 0x108, follower + 0x14, M2C_FIELD(follower, u8 *, 0x75), getSignedEdgeDistance(follower), follower + 0x54);
    M2C_FIELD(follower, s32 *, 0x54) = 0;
    M2C_FIELD(follower, s32 *, 0x5C) = 0;
}
