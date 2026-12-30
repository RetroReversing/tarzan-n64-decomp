#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 advanceAnimScript(void);
s32 tryAnchorStep(void);
s32 steerPlayerTowardContact(void);
M2C_UNK updateActorMotion(M2C_UNK);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern u16 playerHitFlags;
extern s16 playerAnimId;
extern void *playerAnchorNode;
extern s32 playerHurtActive;
extern s32 playerHurtReactionPending;
extern u16 playerInvulnTimer;
extern void *playerAnimScript;
extern s16 playerFlashTimer;
extern M2C_UNK updatePlayerTagReturn;
extern M2C_UNK setPlayerSideAnim;
extern M2C_UNK updateTaggedPlayerFrame;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

static inline s32 tryHurt(void) {
    if (playerHurtActive != 0) {
        if (playerHitFlags & 0x1000) {
            prevPlayerMode = playerMode;
            playerMode = 8;
            M2C_FIELD(&updatePlayerTagReturn, void (**)(), 0x24)();
            if (playerInvulnTimer == 0) {
                playerInvulnTimer = 0x3C;
                playerFlashTimer = 0x3C;
            }
            return 1;
        }
        if (playerInvulnTimer == 0) {
            steerPlayerTowardContact();
            prevPlayerMode = playerMode;
            playerMode = 0xF;
            M2C_FIELD(&updatePlayerTagReturn, void (**)(), 0x5C)();
            return 1;
        }
        playerHurtReactionPending = 1;
        steerPlayerTowardContact();
    }
    return 0;
}

static inline s32 tryState6(void) {
    if (!(playerStatusFlags & 0xF000) && (buttonsPressed & 0x200000)) {
        prevPlayerMode = playerMode;
        playerMode = 6;
        M2C_FIELD(&updatePlayerTagReturn, void (**)(), 0x14)();
        return 1;
    }
    return 0;
}

static inline s32 tryState5(void) {
    if (!(playerStatusFlags & 0xF000) && (buttonsPressed & 0x200000)) {
        prevPlayerMode = playerMode;
        playerMode = 5;
        M2C_FIELD(&updatePlayerTagReturn, void (**)(), 0xC)();
        return 1;
    }
    return 0;
}

/* Per-frame player update while on the ground: handles hurt and button-driven mode changes, detects a drop from the saved height, steps the anim script and anchor, and falls back to mode 0xA when the step fails. */ void updatePlayerGroundState(void) {
    if (tryHurt()) {
        return;
    }
    {
        s32 savedHeight = M2C_FIELD(playerNode, s32 *, 0x12C);
        s32 droppedFromHeight;
        if (savedHeight == (s32)0x80000001) {
            droppedFromHeight = 1;
        } else {
            droppedFromHeight = (M2C_FIELD(playerAnchorNode, s32 *, 0xC) - savedHeight) >= 0x100;
        }
        if (droppedFromHeight) {
            if (!(buttonsHeld & 0x80000)) {
                prevPlayerMode = playerMode;
                playerMode = 0x12;
                M2C_FIELD(&setPlayerSideAnim, void (**)(), 4)();
                return;
            }
            if (tryHurt()) {
                return;
            }
            if (tryState6() || tryState5()) {
                M2C_FIELD(playerNode, s16 *, 0x142) = 0x100;
                return;
            }
        }
    }
    if (!(buttonsHeld & targetButtonMask)) {
        prevPlayerMode = playerMode;
        playerMode = 0x12;
        M2C_FIELD(&setPlayerSideAnim, void (**)(), 4)();
    }
    if (advanceAnimScript() == 7) {
        playerAnimId = 0x20;
        M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) M2C_FIELD(&updateTaggedPlayerFrame, s32 *, 0x80);
        M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
        M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
        advanceAnimScript();
    }
    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        prevPlayerMode = playerMode;
        playerMode = 0xA;
        M2C_FIELD(&updatePlayerTagReturn, void (**)(), 0x34)();
    }
    if (playerHurtReactionPending != 0) {
        prevPlayerMode = playerMode;
        playerMode = 0x12;
        M2C_FIELD(&setPlayerSideAnim, void (**)(), 4)();
    }
}

