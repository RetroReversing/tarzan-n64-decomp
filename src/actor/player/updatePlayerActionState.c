#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to updatePlayerAnimCue (matched), with its names changed by decompdecomp */
s32 advanceAnimScript(void);
void updateActorMotion(s32);
void carryPlayerWithPlatform(void);
void playSfxWithCooldown(void);
void startPlayerAnim(s32);

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
} UnkStruct;

extern s32 buttonsHeld[];
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern u8 playerSideFlag;
extern u16 playerMode;
extern u16 playerAnimTicks;
extern UnkStruct *D_8019228C;
extern u16 prevPlayerMode;
extern void (*playerModeChangeCallback)(void);

/* Per-frame player action update: handles the pause/special-mode hook, clears the held-button latch, and picks the next player animation from the animation script's result and the button state. */ void updatePlayerActionState(void) {
    playSfxWithCooldown();
    if (buttonsHeld[0] & 0x200000) {
        prevPlayerMode = playerMode;
        playerMode = 7;
        playerModeChangeCallback();
        return;
    }
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    switch (advanceAnimScript()) {
        case 8:
            playerAnimTicks++;
            carryPlayerWithPlatform();
            if ((D_8019228C != NULL) && (D_8019228C->unk14 & 0x20)) {
                if (playerAnimTicks >= 3) {
                    if (playerSideFlag == 0) {
                        startPlayerAnim(0x54);
                    } else {
                        startPlayerAnim(0x58);
                    }
                } else {
                    if (playerSideFlag == 0) {
                        startPlayerAnim(0x55);
                    } else {
                        startPlayerAnim(0x59);
                    }
                }
            }
            break;
        case 0xC:
            if (buttonsHeld[0] & toggleButtonMask) {
                if (playerSideFlag == 0) {
                    startPlayerAnim(0x5C);
                } else {
                    startPlayerAnim(0x5D);
                }
            } else if (!(buttonsHeld[0] & targetButtonMask)) {
                if (playerAnimTicks >= 3) {
                    if (playerSideFlag == 0) {
                        startPlayerAnim(0x54);
                    } else {
                        startPlayerAnim(0x58);
                    }
                } else {
                    if (playerSideFlag == 0) {
                        startPlayerAnim(0x55);
                    } else {
                        startPlayerAnim(0x59);
                    }
                }
            }
            break;
    }
    updateActorMotion(1);
}


