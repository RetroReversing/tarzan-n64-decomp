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

void updatePlayerTargetFeedback(void);
s32 advanceAnimScript();
s32 updatePlayerMeter(s32);
s32 snapPlayerToFloor();
s32 tryPlayerHurtFlash();
extern s32 trackPathTable[];
extern s32 playerMeterTimer;
extern void *playerMeter;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;
extern void *playerPathNode;
extern s32 (*D_8023C780)(s32);

/* Per-frame player update on the track path: when the animation hits state 0xE on a path node, copies that node's track index and target frame onto the player; on state 8 it resets the meter; then it snaps to the floor and switches to mode 9 when that succeeds. */ void updatePlayerTrackMovement(void) {
    s32 animResult;
    s32 pathOffset;
    u16 pathIndex;
    u16 oldMode;
    s32 pathNode;
    s32 pathTerm;

    tryPlayerHurtFlash();
    animResult = advanceAnimScript();
    if (animResult != 8) {
        if ((animResult == 0xE) && ((pathNode = (s32)playerPathNode) != 0) && ((*(s32 *)((s8 *)pathNode + 0x14)) & 0xC000)) {
            pathIndex = (*(u16 *)((s8 *)pathNode + 0x18));
            pathOffset = pathIndex * 4;
            pathTerm = pathOffset + 4;
            pathNode = (s32)((s8 *)trackPathTable[0] + pathTerm + (*(s32 *)((s8 *)(pathOffset + trackPathTable[0]) + 4)) + (((*(u16 *)((s8 *)pathNode + 0x1A)) * 0x1C) + 0x30));
            (*(s32 *)((s8 *)playerNode + 0x110)) = (s32) pathIndex;
            if ((*(s32 *)((s8 *)pathNode + 0x14)) & 0x2000) {
                (*(s32 *)((s8 *)playerNode + 0x10C)) = (s32) ((*(s32 *)((s8 *)pathNode + 0xC)) - 1);
            } else {
                (*(s32 *)((s8 *)playerNode + 0x10C)) = (s32) (*(s32 *)((s8 *)pathNode + 0xC));
            }
        }
    } else {
        playerMeterTimer = 0x40;
        (*(s32 *)((s8 *)playerMeter + 0x1C)) = 0x40;
        (*(s32 *)((s8 *)playerMeter + 0x10)) = 0x20;
        (*(s32 *)((s8 *)playerMeter + 0x14)) = 4;
        (*(s32 *)((s8 *)playerMeter + 0x2C)) = 0x70;
        (*(s32 *)((s8 *)playerMeter + 0x18)) = animResult;
        (*(s32 *)((s8 *)playerMeter + 0x20)) = animResult;
        (*(s32 *)((s8 *)playerMeter + 0x24)) = 5;
        (*(s8 *)((s8 *)playerMeter + 0xD)) = 0;
    }
    updatePlayerMeter(0);
    updatePlayerTargetFeedback();
    if (snapPlayerToFloor() != 0) {
        oldMode = playerMode;
        playerMode = 9;
        prevPlayerMode = oldMode;
        ((void (*)(void)) D_8023C780)();
    }
}

