#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xD];
    u8 m0D;
    char pad0E[0x2];
    s32 m10;
    char pad14[0x4];
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    char pad34[0x4];
    s32 m38;
} PlayerMeter;

typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
    s32 m10;
} PlayerAnchor;

extern PlayerMeter *playerMeter;
extern PlayerAnchor *playerAnchorNode;

/* Advances the player meter one frame. The m0D flag selects the drain or fill direction for the m20 speed, which moves the anchor's mC. Then the m10 and m30 offsets decay toward zero by their step (m18, m38), and the anchor's m8 and m10 take them. */
void updatePlayerMeterMotion(void) {
    s32 speed;
    s32 cap;
    s32 decayed;
    s32 grown;
    s32 slowedX;
    s32 slowedY;
    s32 offsetY;

    if (playerMeter->m0D != 0) {
        decayed = playerMeter->m20 - playerMeter->m28;
        playerMeter->m20 = decayed;
        if (decayed <= 0) {
            playerMeter->m20 = 0;
            playerMeter->m0D = (u8)~playerMeter->m0D;
        }
        playerAnchorNode->mC = playerAnchorNode->mC - playerMeter->m20;
    } else {
        cap = playerMeter->m2C;
        grown = playerMeter->m20 + playerMeter->m24;
        playerMeter->m20 = grown;
        if (cap < grown) {
            playerMeter->m20 = cap;
        }
        playerAnchorNode->mC = playerAnchorNode->mC + playerMeter->m20;
    }
    speed = playerMeter->m10;
    if (speed < 0) {
        slowedX = speed + playerMeter->m18;
        playerMeter->m10 = slowedX;
        if (slowedX > 0) {
            playerMeter->m10 = 0;
        }
    } else {
        slowedY = speed - playerMeter->m18;
        playerMeter->m10 = slowedY;
        if (slowedY < 0) {
            playerMeter->m10 = 0;
        }
    }
    offsetY = playerMeter->m30;
    if (offsetY < 0) {
        slowedX = offsetY + playerMeter->m38;
        playerMeter->m30 = slowedX;
        if (slowedX > 0) {
            playerMeter->m30 = 0;
        }
    } else {
        slowedY = offsetY - playerMeter->m38;
        playerMeter->m30 = slowedY;
        if (slowedY < 0) {
            playerMeter->m30 = 0;
        }
    }
    playerAnchorNode->m8 = playerAnchorNode->m8 + playerMeter->m10;
    playerAnchorNode->m10 = playerAnchorNode->m10 + playerMeter->m30;
}
