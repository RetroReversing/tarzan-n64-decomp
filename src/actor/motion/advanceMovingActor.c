#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK updateMovingObject(s32, M2C_UNK, void *);        /* extern */

/* Moves the actor by its speed along its facing, integrates its velocity into position, and turns its heading to match the steering angle (reversed when the actor is flagged as moving backwards). */ void advanceMovingActor(s32 arg0, void *actor, s32 speed) {
    s32 moveSpeed;
    s32 var_v0;
    u16 heading;

    moveSpeed = speed;
    if (M2C_FIELD(actor, u8 *, 0x75) != 0) {
        moveSpeed = -moveSpeed;
    }
    updateMovingObject(moveSpeed, 0, actor);
    M2C_FIELD(actor, s32 *, 0x14) += M2C_FIELD(actor, s32 *, 0x54);
    M2C_FIELD(actor, s32 *, 0x18) += M2C_FIELD(actor, s32 *, 0x58);
    M2C_FIELD(actor, s32 *, 0x1C) += M2C_FIELD(actor, s32 *, 0x5C);
    heading = M2C_FIELD(actor, u16 *, 0x132);
    M2C_FIELD(actor, u16 *, 0xA2) = heading;
    if (M2C_FIELD(actor, u8 *, 0x75) != 0) {
        M2C_FIELD(actor, s16 *, 0xA0) = (M2C_FIELD(actor, u16 *, 0x130) - 0x400) & 0xFFF;
    } else {
        M2C_FIELD(actor, u16 *, 0xA2) = heading ^ 0x800;
        M2C_FIELD(actor, s16 *, 0xA0) = (0x400 - M2C_FIELD(actor, u16 *, 0x130)) & 0xFFF;
    }
}

