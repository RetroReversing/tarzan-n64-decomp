#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void tryPlayerHurtFlash(void);
extern void setPlayerAnimState(s32);
extern s32 findComponentByTag(s32, s32);
extern s32 updateTaggedActorAnim(s32);
extern s32 advanceAnimScript(void);
extern void updateActorMotion(s32);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u16 toggleButtonMask;
extern void *playerMeter;
extern u16 playerStatusFlags;
extern s32 playerLoopCount;
extern u8 playerSideFlag;
extern u16 playerMode;
extern u16 playerAnimTicks;
extern void *playerNode;
extern void *playerAnchorNode;
extern u16 prevPlayerMode;
extern s32 playerTaggedActor;
extern s32 (*D_8023C810)(void);
extern s32 playerLoopMax;

/* Per-frame player update while a tagged actor is active: runs the anim script, counts loop cycles, and adds the meter's gain to the anchor node's Y. */
void updatePlayerMeterAnim(void) {
    s32 meterMax;
    s32 meterSum;
    u16 prevMode;

    tryPlayerHurtFlash();
    if (!(playerStatusFlags & 0xF000) && (buttonsPressed & toggleButtonMask)) {
        *((u8 *)playerNode + 0x75) = (u8)~*((u8 *)playerNode + 0x75);
    }
    if (buttonsHeld & 0x200000) {
        prevMode = playerMode;
        playerMode = 0x1B;
        prevPlayerMode = prevMode;
        D_8023C810();
        return;
    }
    if ((playerTaggedActor != 0) && (findComponentByTag(playerTaggedActor, 0x08000000) != 0)) {
        updateActorMotion(1);
        if (advanceAnimScript() == 8) {
            playerAnimTicks += 1;
            playerLoopCount += 1;
            if (playerLoopCount >= playerLoopMax) {
                playerLoopCount = playerLoopMax;
                if (playerSideFlag == 0) {
                    setPlayerAnimState(0x4D);
                } else {
                    setPlayerAnimState(0x4C);
                }
            }
            if (!(buttonsHeld & 0x400)) {
                if (playerSideFlag == 0) {
                    setPlayerAnimState(0x4D);
                } else {
                    setPlayerAnimState(0x4C);
                }
            }
        }
        updateTaggedActorAnim(playerTaggedActor);
        meterMax = ((s32 *)playerMeter)[0x2C / 4];
        meterSum = ((s32 *)playerMeter)[0x20 / 4] + ((s32 *)playerMeter)[0x24 / 4];
        ((s32 *)playerMeter)[0x20 / 4] = meterSum;
        if (meterMax < meterSum) {
            ((s32 *)playerMeter)[0x20 / 4] = meterMax;
        }
        ((s32 *)playerAnchorNode)[0xC / 4] = ((s32 *)playerAnchorNode)[0xC / 4] + ((s32 *)playerMeter)[0x20 / 4];
    }
}

