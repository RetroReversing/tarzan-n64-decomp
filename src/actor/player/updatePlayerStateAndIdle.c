#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

u32 Rand_Range(u32);
s32 advanceAnimScript(void);
s32 tryAnchorStep(void);
s32 isPlayerFacingContact(void);
s32 steerPlayerTowardContact(void);
M2C_UNK updateActorMotion(M2C_UNK);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern s16 playerIdleTimer;
extern u16 playerStatusFlags;
extern u16 playerHitFlags;
extern s16 playerAnimId;
extern s32 playerHurtActive;
extern u16 targetMode;
extern s32 playerHurtReactionPending;
extern u16 playerInvulnTimer;
extern void *playerAnimScript;
extern s16 playerFlashTimer;
extern M2C_UNK updatePlayerTagStateOverlay;
extern M2C_UNK updatePlayerTagReturn;
extern M2C_UNK setPlayerSideAnim;
extern M2C_UNK updateTaggedPlayerFrame;
extern u16 playerMode;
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

static inline s32 tryState1(void) {
    if (!(playerStatusFlags & 0xF000) && (targetMode == 2) && (isPlayerFacingContact() == 0) && (buttonsHeld & targetButtonMask) && (playerHurtReactionPending == 0)) {
        prevPlayerMode = playerMode;
        playerMode = 1;
        M2C_FIELD(&updatePlayerTagStateOverlay, void (**)(), 0xE0)();
        return 1;
    }
    return 0;
}

static inline s32 tryState3(void) {
    if (!(playerStatusFlags & 0xF000) && (buttonsPressed & toggleButtonMask) && (targetMode == 2)) {
        prevPlayerMode = playerMode;
        playerMode = 3;
        M2C_FIELD(&updatePlayerTagStateOverlay, void (**)(), 0xF0)();
        return 1;
    }
    return 0;
}

static inline s32 tryState13(void) {
    if (!(playerStatusFlags & 0xF000) && (buttonsHeld & 0x100000)) {
        prevPlayerMode = playerMode;
        playerMode = 0x13;
        M2C_FIELD(&setPlayerSideAnim, void (**)(), 0xC)();
        return 1;
    }
    return 0;
}

static inline s32 tryStateD(void) {
    if (!(playerStatusFlags & 0xF000) && (buttonsHeld & 0x80000)) {
        prevPlayerMode = playerMode;
        playerMode = 0xD;
        M2C_FIELD(&updatePlayerTagReturn, void (**)(), 0x4C)();
        return 1;
    }
    return 0;
}

static inline s32 tryStateA(void) {
    if (tryAnchorStep() == 0) {
        prevPlayerMode = playerMode;
        playerMode = 0xA;
        M2C_FIELD(&updatePlayerTagReturn, void (**)(), 0x34)();
        return 1;
    }
    return 0;
}

static inline void setAnim(s16 id, s32 script) {
    playerAnimId = id;
    M2C_FIELD(playerAnimScript, s32 *, 0xC) = script;
    M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
    M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
    advanceAnimScript();
}

/* Per-frame player state check: tries each mode change in priority order (hurt, state 6, 1, 3, 13, D, A). If none fires, runs motion and advances the animation script, and when it finishes and the idle timer runs out, plays one of three random idle animations. */ void updatePlayerStateAndIdle(void) {
    if (tryHurt() || tryState6() || tryState1() || tryState3() || tryState13() || tryStateD()) {
        return;
    }
    updateActorMotion(1);
    if (tryStateA()) {
        return;
    }
    if (advanceAnimScript() != 0) {
        if (playerIdleTimer-- < 0) {
            switch (Rand_Range(3)) {
            case 1:
                playerAnimId = 6;
                M2C_FIELD(playerAnimScript, s32 *, 0xC) = M2C_FIELD(&updateTaggedPlayerFrame, s32 *, 0x18);
                M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
                M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
                advanceAnimScript();
                break;
            case 2:
                playerAnimId = 4;
                M2C_FIELD(playerAnimScript, s32 *, 0xC) = M2C_FIELD(&updateTaggedPlayerFrame, s32 *, 0x10);
                M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
                M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
                advanceAnimScript();
                break;
            default:
                playerAnimId = 5;
                M2C_FIELD(playerAnimScript, s32 *, 0xC) = M2C_FIELD(&updateTaggedPlayerFrame, s32 *, 0x14);
                M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
                M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
                advanceAnimScript();
                break;
            }
        }
    }
}

