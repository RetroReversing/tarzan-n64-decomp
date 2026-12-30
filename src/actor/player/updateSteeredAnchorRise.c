#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern s16 cameraYaw;
extern s32 buttonsHeld;
extern s32 playerYawTarget;
extern s32 playerLiftLimit;
extern s32 anchorRiseSpeed;
extern s32 D_80246948;
extern s32 D_80246958;
extern void (*playerModeChangeFn)(void);
extern u16 playerMode;
extern u16 prevPlayerMode;

typedef struct {
    char pad0[0xA0];
    s16 liftValue;
    s16 yaw;
    char padA4[0x104 - 0xA4];
    s32 emitterSlot;
} PlayerNode2180;

typedef struct {
    char pad0[0xC];
    s32 height;
} AnchorNode2180;

extern PlayerNode2180 *playerNode;
extern AnchorNode2180 *playerAnchorNode;

s32 angleDelta(s32 fromAngle, s32 toAngle);
void stepValueTowardTarget(void);
void applyCameraBlockAnchorOffset(void);
s32 updateAnchorSpawnTrigger(void);
void releaseSoundEmitterSlot(s32 *emitterSlot);

/* Steers the player's yaw toward a heading from cameraYaw and the left/right buttons, raises the anchor,
 * and when the anchor spawn trigger fires, switches the player to mode 1 and calls the mode-change hook. */
void updateSteeredAnchorRise(void) {
    playerYawTarget = 0x800 - cameraYaw;
    if (buttonsHeld & CONT_LEFT) {
        playerYawTarget -= 0x100;
    }
    if (buttonsHeld & CONT_RIGHT) {
        playerYawTarget += 0x100;
    }
    playerNode->yaw += angleDelta(playerNode->yaw, playerYawTarget) >> 4;
    if (playerNode->liftValue <= playerLiftLimit) {
        playerNode->liftValue += 0x10;
    }
    playerAnchorNode->height += anchorRiseSpeed >> 8;
    anchorRiseSpeed += 0x1F4;
    stepValueTowardTarget();
    applyCameraBlockAnchorOffset();
    if (updateAnchorSpawnTrigger() != 0) {
        s32 newMode = 1;

        D_80246948 = 0;
        D_80246958 = newMode;
        releaseSoundEmitterSlot(&playerNode->emitterSlot);
        prevPlayerMode = playerMode;
        playerMode = newMode;
        playerModeChangeFn();
    }
}

