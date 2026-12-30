#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
s32 checkPlayerContacts(void);
void updatePlayerTargetFeedback(void);
void updatePlayerMeter(s32);
s32 snapPlayerToFloor(void);
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 playerStateFlags;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern void (*updatePlayerTagReturn[1])(void);
extern u16 playerMode;
extern u16 prevPlayerMode;

static inline void set_mode(s8 mode) {
    u16 prev = playerMode;
    if (prev != mode) {
        s32 m = mode;
        prevPlayerMode = prev;
        playerMode = m;
        (*(void (**)(void))((s8 *)&updatePlayerTagReturn + 0x24))();
    }
}

/* Per-frame player update: clears button latches, enters hurt mode while hurt, updates meter and target feedback, and snaps to the floor (mode 0xC) or advances the animation script. */ void updatePlayerGroundedFrame(void) {
    u16 prevMode;

    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= 0xFFDFFFFF;
    }
    buttonLatchFlags &= 0xFFEFFFFF;
    if (playerHurtActive != 0) {
        if (!(playerStateFlags & 0x2000)) {
            set_mode(8);
        }
        if (playerInvulnTimer == 0) {
            playerInvulnTimer = 0x3C;
            playerFlashTimer = 0x3C;
        }
    }
    if (checkPlayerContacts() == 0) {
        updatePlayerMeter(0);
        updatePlayerTargetFeedback();
        if (snapPlayerToFloor() != 0) {
            prevMode = playerMode;
            playerMode = 0xC;
            prevPlayerMode = prevMode;
            (*(void (**)(void))((s8 *)&updatePlayerTagReturn + 0x44))();
            return;
        }
        advanceAnimScript();
    }
}

