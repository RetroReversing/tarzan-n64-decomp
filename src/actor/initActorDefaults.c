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

M2C_UNK initActorSubBlock(void *);                      /* extern */
extern M2C_UNK camTargetPosX;

/* Sets an actor's fields to their defaults (scale 0x1000 on each axis, state 3, camera target camTargetPosX), then initialises the sub-block at +0xC. */
void initActorDefaults(void *actor) {
    M2C_FIELD(actor, s32 *, 0x110) = -1;
    M2C_FIELD(actor, s16 *, 0x140) = 0x80;
    M2C_FIELD(actor, s16 *, 0xA6) = 3;
    M2C_FIELD(actor, s32 *, 0xA8) = 0x1000;
    M2C_FIELD(actor, s32 *, 0xAC) = 0x1000;
    M2C_FIELD(actor, s32 *, 0xB0) = 0x1000;
    M2C_FIELD(actor, s32 *, 0x10C) = 0;
    M2C_FIELD(actor, s32 *, 0x108) = 0;
    M2C_FIELD(actor, s16 *, 0x142) = 0;
    M2C_FIELD(actor, s16 *, 0xA4) = 0;
    M2C_FIELD(actor, s16 *, 0xA2) = 0;
    M2C_FIELD(actor, s16 *, 0xA0) = 0;
    M2C_FIELD(actor, s32 *, 0xB4) = 0;
    M2C_FIELD(actor, M2C_UNK **, 0x100) = &camTargetPosX;
    M2C_FIELD(actor, s32 *, 0x3C) = 0;
    M2C_FIELD(actor, s32 *, 0x40) = 0;
    M2C_FIELD(actor, s32 *, 0x44) = 0;
    M2C_FIELD(actor, s32 *, 0x104) = 0;
    initActorSubBlock(actor + 0xC);
}
