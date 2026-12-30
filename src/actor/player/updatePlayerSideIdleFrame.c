#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 playerTimerStart;
extern u16 playerStatusFlags;
extern s32 *playerAnchorNode;
extern s32 playerTimerLimit;
extern void (*updatePlayerAnimCue[])(void);
extern u16 playerMode;
extern u16 prevPlayerMode;
extern u8 playerSideFlag;
extern u16 playerAnimId;
extern s32 D_80192310;
extern s32 updateTaggedPlayerFrame[];

typedef struct {
    u8 pad0[0xC];
    s32 f0C;
    u8 pad10[4];
    s16 f14;
    s16 f16;
} PlayerAnimScript;
extern PlayerAnimScript *playerAnimScript;

typedef struct {
    u8 pad0[0xD];
    s8 f0D;
    u8 padE[2];
    s32 f10;
    s32 f14;
    u8 pad18[4];
    s32 f1C;
    s32 f20;
    u8 pad24[8];
    s32 f2C;
} PlayerMeter;
extern PlayerMeter *playerMeter;

#define SET_MODE(m, f) { u16 prev = playerMode; playerMode = (m); prevPlayerMode = prev; (f)(); }

static inline s32 tryHoldModeSwitch(void) {
    if (!(playerStatusFlags & 0xF000)) {
        if (buttonsHeld & 0x800) {
            if ((playerAnchorNode[3] - playerTimerStart) < 0x50) {
                playerAnchorNode[3] = playerTimerStart;
                SET_MODE(0x1D, updatePlayerAnimCue[0xB]);
                return 1;
            } else {
                SET_MODE(0x1A, updatePlayerAnimCue[0x5]);
                return 1;
            }
        } else if (buttonsHeld & 0x400) {
            if ((playerAnchorNode[3] - playerTimerStart) < playerTimerLimit) {
                SET_MODE(0x1B, updatePlayerAnimCue[0x7]);
                return 1;
            } else if (buttonsPressed & 0x200000) {
                SET_MODE(0x1C, updatePlayerAnimCue[0x9]);
                return 1;
            }
        } else if (buttonsPressed & 0x200000) {
            SET_MODE(0x1C, updatePlayerAnimCue[0x9]);
            return 1;
        }
    }
    return 0;
}

/* Per-frame idle update: if no hold mode is entered, sets the idle animation for the current
 * side (0x30 or 0x34), advances the anim script and clears the meter fields. */
void updatePlayerSideIdleFrame(void) {
    if (!tryHoldModeSwitch()) {
        if (playerSideFlag == 0) {
            playerAnimId = 0x30;
            playerAnimScript->f0C = updateTaggedPlayerFrame[0xC0 / 4];
            playerAnimScript->f14 = -1;
            playerAnimScript->f16 = -1;
        } else {
            playerAnimId = 0x34;
            playerAnimScript->f0C = updateTaggedPlayerFrame[0xD0 / 4];
            playerAnimScript->f14 = -1;
            playerAnimScript->f16 = -1;
        }
        advanceAnimScript();
        playerMeter->f1C = 0;
        playerMeter->f10 = 0;
        playerMeter->f14 = 0;
        playerMeter->f20 = 0;
        playerMeter->f2C = 0;
        playerMeter->f0D = 0;
        D_80192310 = 0;
    }
}

