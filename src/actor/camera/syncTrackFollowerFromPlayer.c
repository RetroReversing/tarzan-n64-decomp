#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

extern void *playerNode;
extern M2C_UNK updateTrackFollowerAi;

/* Copies three fields from the player node (0x14, 0x18 plus 0x58, 0x1C) into the track follower's data, if it is set up. */
/* Copies the player's position and heading fields (0x14, 0x18 + 0x58, 0x1C) into the track follower's data block, when that block exists. */ void syncTrackFollowerFromPlayer(void) {
    if (M2C_FIELD(&updateTrackFollowerAi, void **, 0x84) != NULL) {
        M2C_FIELD(M2C_FIELD(&updateTrackFollowerAi, void **, 0x84), s32 *, 0x14) = (s32) M2C_FIELD(playerNode, s32 *, 0x14);
        M2C_FIELD(M2C_FIELD(&updateTrackFollowerAi, void **, 0x84), s32 *, 0x18) = (s32) (M2C_FIELD(playerNode, s32 *, 0x18) + M2C_FIELD(playerNode, s32 *, 0x58));
        M2C_FIELD(M2C_FIELD(&updateTrackFollowerAi, void **, 0x84), s32 *, 0x1C) = (s32) M2C_FIELD(playerNode, s32 *, 0x1C);
    }
}
