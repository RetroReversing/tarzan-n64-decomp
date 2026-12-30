#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void); /* matched callee */
void startPlayerAnim(s32); /* matched callee */
u8 updateTaggedActorAnim(void *); /* matched callee */
void func_802334C0_code_80232018_B42F8(void);
void updateActorMotion(s32);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u16 toggleButtonMask;
extern void *playerMeter;
extern s32 playerLoopCount;
extern u8 playerSideFlag;
extern u16 playerAnimTicks;
extern void *playerAnchorNode;
extern void *playerTaggedActor;
extern void (*playerModeChangeCallback)(void);
extern void (*D_8023C938)(void);
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

/* Per-frame update while a tagged actor is held: advances its animation, adds the meter gain to the anchor position, and switches to mode 7 once the anchor passes the target's limit. Holding button 0x200000 enters mode 0x1C instead. */
void updateTaggedMeterFrame(void) {
    s32 anchorPos;
    s32 meterMax;
    s32 meterValue;
    void *taggedTarget;

    func_802334C0_code_80232018_B42F8();
    if (buttonsPressed & toggleButtonMask) {
        *(u8 *)((s8 *)playerNode + 0x75) = ~*(u8 *)((s8 *)playerNode + 0x75);
    }
    if (buttonsHeld & 0x200000) {
        u16 prev = playerMode;
        playerMode = 0x1C;
        prevPlayerMode = prev;
        D_8023C938();
        return;
    }
    if (playerTaggedActor != NULL) {
        taggedTarget = *(void **)((s8 *)playerTaggedActor + 0x38);
        if (taggedTarget != NULL) {
            updateActorMotion(1);
            if (advanceAnimScript() == 8) {
                playerAnimTicks += 1;
                playerLoopCount -= 1;
                if (playerLoopCount < 3) {
                    s32 anim = 0x43;
                    playerLoopCount = 2;
                    if (playerSideFlag == 0) {
                        anim = 0x44;
                    }
                    startPlayerAnim(anim);
                }
                if (!(buttonsHeld & 0x800)) {
                    s32 anim = 0x43;
                    if (playerSideFlag == 0) {
                        anim = 0x44;
                    }
                    startPlayerAnim(anim);
                }
            }
            updateTaggedActorAnim(playerTaggedActor);
            meterValue = *(s32 *)((s8 *)playerMeter + 0x20) + *(s32 *)((s8 *)playerMeter + 0x24);
            meterMax = *(s32 *)((s8 *)playerMeter + 0x2C);
            *(s32 *)((s8 *)playerMeter + 0x20) = meterValue;
            if (meterValue > meterMax) {
                *(s32 *)((s8 *)playerMeter + 0x20) = meterMax;
            }
            anchorPos = *(s32 *)((s8 *)playerAnchorNode + 0xC) + *(s32 *)((s8 *)playerMeter + 0x20);
            *(s32 *)((s8 *)playerAnchorNode + 0xC) = anchorPos;
            if (anchorPos > *(s32 *)((s8 *)taggedTarget + 0x98)) {
                u16 prev = playerMode;
                playerMode = 7;
                prevPlayerMode = prev;
                playerModeChangeCallback();
            }
        }
    }
}

