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

M2C_UNK sampleSegmentAtTime(s32, void *, void *);         /* extern */
void *resetTrackCursorToNode(void *, s32, M2C_UNK);          /* extern */

/* Resets the follower's track cursor to the node it is on, samples that node's segment into the follower's position block at +0x120, and returns the node (or NULL). */ void *snapTrackFollowerToNode(void *follower) {
    void *node;

    node = resetTrackCursorToNode(follower + 0x10C, M2C_FIELD(follower, s32 *, 0x18), 0x20);
    if (node != NULL) {
        sampleSegmentAtTime(M2C_FIELD(node, s32 *, 0xC), node, follower + 0x120);
    }
    return node;
}

