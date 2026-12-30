#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *findPathNode(s32, s32);                      /* extern */
M2C_UNK sampleSegmentAtTime(s32, void *, void *);         /* extern */
extern s32 trackSlack;

typedef struct {
    char pad0[0x10C];
    s32 m10C;
    s32 m110;
} Rec_func_80004254_arg0;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80004254_temp_v0;

/* Sets the track slack, finds the path node for the follower's track position, and samples that node's position into the follower; returns the node. */ void *snapTrackFollowerToPath(void *follower) {
    void *pathNode;

    trackSlack = 0x20;
    pathNode = findPathNode((((Rec_func_80004254_arg0 *) follower)->m110), (((Rec_func_80004254_arg0 *) follower)->m10C));
    if (pathNode != NULL) {
        sampleSegmentAtTime((((Rec_func_80004254_temp_v0 *) pathNode)->mC), pathNode, follower + 0x120);
    }
    return pathNode;
}

