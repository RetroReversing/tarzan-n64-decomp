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
void * playSfxAt(s32, void **, void *);
M2C_UNK updateActorMotion(M2C_UNK);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern s32 playerHurtActive;
extern u16 targetMode;
extern s32 playerHurtReactionPending;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern M2C_UNK updatePlayerTagStateOverlay;
extern M2C_UNK updatePlayerTagReturn;
extern u16 playerMode;
extern s32 playerNode;
extern u16 prevPlayerMode;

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

/* Per-frame player mode update: starts the hurt flash, steers toward contact, returns to anchor mode, and switches to tag/modes 1, 3 or 0 when the anim script ends. */ void updatePlayerFrameModes(void) {
    if ((playerHurtActive != 0) && (playerInvulnTimer == 0)) {
        playSfxAt(0x226, NULL, playerNode + 0x14);
        playerInvulnTimer = 0x3C;
        playerFlashTimer = 0x3C;
    }
    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= 0xFFDFFFFF;
    }
    buttonLatchFlags &= 0xFFEFFFFF;
    steerPlayerTowardContact();
    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        prevPlayerMode = playerMode;
        playerMode = 0xA;
        M2C_FIELD(&updatePlayerTagReturn, void (**)(), 0x34)();
    }
    if (advanceAnimScript() != 0) {
        if (!tryState1()) {
            if (!tryState3()) {
                prevPlayerMode = playerMode;
                playerMode = 0;
                M2C_FIELD(&updatePlayerTagStateOverlay, void (**)(), 0xD8)();
            }
        }
    }
}

