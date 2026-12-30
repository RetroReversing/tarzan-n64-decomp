#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void); /* matched callee */
void updatePlayerTargetFeedback(void); /* matched callee */
void updatePlayerMeter(s32); /* matched callee */
s32 snapPlayerToFloor(void);
s32 playSfxWithCooldown(void);
extern s32 trackPathTable[];
extern s32 playerMeterTimer;
extern void *playerMeter;
extern void *playerPathNode;
extern s32 (*onPlayerSnapped)(s32);
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

/* Plays the player's animation step and follows the track path when the animation reaches a path node. When the animation ends (result 8), resets the meter fields. Then updates the meter and target feedback and snaps the player to the floor; if the snap moved the player, switches to mode 9 and calls onPlayerSnapped. */
void runPlayerAnimFrame(void) {
    s32 animResult;
    s32 pathOffset;
    u16 pathIndex;
    u16 oldMode;
    s32 pathNode;
    s32 pathTerm;

    playSfxWithCooldown();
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
        playerMeterTimer = 0x30;
        *(s32 *)((s8 *)playerMeter + 0x1C) = 0x30;
        *(s32 *)((s8 *)playerMeter + 0x10) = 0x18;
        *(s32 *)((s8 *)playerMeter + 0x14) = 2;
        *(s32 *)((s8 *)playerMeter + 0x20) = 0x10;
        *(s32 *)((s8 *)playerMeter + 0x18) = 4;
        *(s32 *)((s8 *)playerMeter + 0x2C) = 0x60;
        *(s32 *)((s8 *)playerMeter + 0x24) = 4;
        *(s8 *)((s8 *)playerMeter + 0xD) = 0;
    }
    updatePlayerMeter(0);
    updatePlayerTargetFeedback();
    if (snapPlayerToFloor() != 0) {
        oldMode = playerMode;
        playerMode = 9;
        prevPlayerMode = oldMode;
        ((void (*)(void)) onPlayerSnapped)();
    }
}

