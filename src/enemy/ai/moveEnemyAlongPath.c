#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
void updateMovingObject(s32, s32, void *);

/* Moves an enemy one step along its path at speed (reversed when its direction flag is set), then updates its position and facing. */ void moveEnemyAlongPath(s32 arg0, u8 *obj, s32 speed) {
    s32 velocity;
    u16 facing;

    velocity = speed;
    if (*(u8 *)(obj + 0x75) != 0) {
        velocity = -velocity;
    }
    updateMovingObject(velocity, 0, obj);
    *(s32 *)(obj + 0x14) += *(s32 *)(obj + 0x54);
    *(s32 *)(obj + 0x18) += *(s32 *)(obj + 0x58);
    *(s32 *)(obj + 0x1C) += *(s32 *)(obj + 0x5C);
    facing = *(u16 *)(obj + 0x132);
    *(u16 *)(obj + 0xA2) = facing;
    if (*(u8 *)(obj + 0x75) != 0) {
        *(u16 *)(obj + 0xA0) = (*(u16 *)(obj + 0x130) - 0x400) & 0xFFF;
    } else {
        *(u16 *)(obj + 0xA2) = facing ^ 0x800;
        *(u16 *)(obj + 0xA0) = (0x400 - *(u16 *)(obj + 0x130)) & 0xFFF;
    }
}

