#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void updateTaggedActorAnim(void *);
s32 advanceAnimScript(void);
void updateActorMotion(s32);
void tryPlayerHurtFlash(void);
void setPlayerAnimState(s32);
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
extern void *playerTaggedActor;
extern void (*playerIdleEnterHook)(void);
extern void (*D_8023C810)(void);

/* Per-frame player update for the timed action: handles the facing toggle, the pause-style mode switch, advances the animation and meter, and drops to the fall mode when the anchor passes its limit. */ void updatePlayerTimedAction(void) {
    s32 meterMax;
    s32 meterValue;
    s32 anchorY;
    char *actorData;

    tryPlayerHurtFlash();
    if (!(playerStatusFlags & 0xF000) && (buttonsPressed & toggleButtonMask)) {
        *(u8 *)((char *)playerNode + 0x75) = ~*(u8 *)((char *)playerNode + 0x75);
    }
    if (buttonsHeld & 0x200000) {
        prevPlayerMode = playerMode;
        playerMode = 0x1B;
        D_8023C810();
        return;
    }
    if (playerTaggedActor != NULL) {
        actorData = *(char **)((char *)playerTaggedActor + 0x38);
        if (actorData != NULL) {
            updateActorMotion(1);
            if (advanceAnimScript() == 8) {
                playerAnimTicks += 1;
                playerLoopCount -= 1;
                if (playerLoopCount < 3) {
                    playerLoopCount = 2;
                    if (playerSideFlag == 0) {
                        setPlayerAnimState(0x47);
                    } else {
                        setPlayerAnimState(0x46);
                    }
                }
                if (!(buttonsHeld & 0x800)) {
                    if (playerSideFlag == 0) {
                        setPlayerAnimState(0x47);
                    } else {
                        setPlayerAnimState(0x46);
                    }
                }
            }
            updateTaggedActorAnim(playerTaggedActor);
            meterMax = *(s32 *)((char *)playerMeter + 0x2C);
            meterValue = *(s32 *)((char *)playerMeter + 0x20) + *(s32 *)((char *)playerMeter + 0x24);
            *(s32 *)((char *)playerMeter + 0x20) = meterValue;
            if (meterMax < meterValue) {
                *(s32 *)((char *)playerMeter + 0x20) = meterMax;
            }
            anchorY = *(s32 *)((char *)playerAnchorNode + 0xC) + *(s32 *)((char *)playerMeter + 0x20);
            *(s32 *)((char *)playerAnchorNode + 0xC) = anchorY;
            if (*(s32 *)(actorData + 0x98) < anchorY) {
                prevPlayerMode = playerMode;
                playerMode = 7;
                playerIdleEnterHook();
            }
        }
    }
}

