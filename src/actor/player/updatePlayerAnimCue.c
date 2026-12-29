#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
void updateActorMotion(s32);
void carryPlayerWithPlatform(void);
void tryPlayerHurtFlash(void);
void setPlayerAnimState(s32);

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
extern void (*playerIdleEnterHook)(void);

/* Steps the player animation script, plays the matching cue for its event, and updates motion; a special-state flag diverts to the hurt mode first. */ void updatePlayerAnimCue(void) {
    tryPlayerHurtFlash();
    if (buttonsHeld[0] & 0x200000) {
        prevPlayerMode = playerMode;
        playerMode = 7;
        playerIdleEnterHook();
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
                        setPlayerAnimState(0x54);
                    } else {
                        setPlayerAnimState(0x58);
                    }
                } else {
                    if (playerSideFlag == 0) {
                        setPlayerAnimState(0x55);
                    } else {
                        setPlayerAnimState(0x59);
                    }
                }
            }
            break;
        case 0xC:
            if (buttonsHeld[0] & toggleButtonMask) {
                if (playerSideFlag == 0) {
                    setPlayerAnimState(0x5C);
                } else {
                    setPlayerAnimState(0x5D);
                }
            } else if (!(buttonsHeld[0] & targetButtonMask)) {
                if (playerAnimTicks >= 3) {
                    if (playerSideFlag == 0) {
                        setPlayerAnimState(0x54);
                    } else {
                        setPlayerAnimState(0x58);
                    }
                } else {
                    if (playerSideFlag == 0) {
                        setPlayerAnimState(0x55);
                    } else {
                        setPlayerAnimState(0x59);
                    }
                }
            }
            break;
    }
    updateActorMotion(1);
}

