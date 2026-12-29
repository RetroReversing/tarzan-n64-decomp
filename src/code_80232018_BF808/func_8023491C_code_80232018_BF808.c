#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 advanceAnimScript(void);
s32 tryAnchorStep(void);
s32 isPlayerFacingContact(void);
s32 steerPlayerTowardContact(void);
void resetPlayerAnimAndMeter(void);
M2C_UNK updateActorMotion(M2C_UNK);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern u16 playerStateFlags;
extern s16 playerAnimId;
extern void *playerAnchorNode;
extern s32 playerHurtActive;
extern u16 targetMode;
extern s32 playerFlag2;
extern u16 playerInvulnTimer;
extern void *playerAnimScript;
extern s16 playerFlashTimer;
extern M2C_UNK updatePlayerTagStateOverlay;
extern M2C_UNK updatePlayerTagReturn;
extern M2C_UNK updateTaggedPlayerFrame;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

static inline s32 tryHurt(void) {
    if (playerHurtActive != 0) {
        if (playerStateFlags & 0x1000) {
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
        playerFlag2 = 1;
        steerPlayerTowardContact();
    }
    return 0;
}

static inline s32 tryState1(void) {
    if (!(playerStatusFlags & 0xF000) && (targetMode == 2) && (isPlayerFacingContact() == 0) && (buttonsHeld & targetButtonMask) && (playerFlag2 == 0)) {
        prevPlayerMode = playerMode;
        playerMode = 1;
        M2C_FIELD(&updatePlayerTagStateOverlay, void (**)(), 0xE0)();
        return 1;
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

static inline s32 tryState3(void) {
    if (!(playerStatusFlags & 0xF000) && (buttonsPressed & toggleButtonMask) && (targetMode == 2)) {
        prevPlayerMode = playerMode;
        playerMode = 3;
        M2C_FIELD(&updatePlayerTagStateOverlay, void (**)(), 0xF0)();
        return 1;
    }
    return 0;
}

void func_8023491C_code_80232018_BF808(void) {
    if (!tryHurt()) {
        s32 temp_v1_2 = M2C_FIELD(playerNode, s32 *, 0x12C);
        s32 ok;
        if (temp_v1_2 == (s32)0x80000001) {
            ok = 1;
        } else {
            ok = (M2C_FIELD(playerAnchorNode, s32 *, 0xC) - temp_v1_2) >= 0x100;
        }
        if (ok) {
            if (buttonsPressed & toggleButtonMask) {
                buttonLatchFlags &= ~toggleButtonMask;
            }
            if (tryState1() || tryState6()) {
                M2C_FIELD(playerNode, s16 *, 0x142) = 0x100;
                return;
            }
        } else {
            tryState3();
        }
        if (advanceAnimScript() == 0x11) {
            resetPlayerAnimAndMeter();
            playerAnimId = 0x1B;
            M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) M2C_FIELD(&updateTaggedPlayerFrame, s32 *, 0x6C);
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
    }
}

