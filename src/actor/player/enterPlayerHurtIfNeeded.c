#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void startPadRumble(s32, s32, s8); /* matched callee */
void recordHitScore(s32, s32); /* extern */
extern s32 playerHoldMode;
extern void (*D_80235F54)(void);
extern s32 groundHitFlag;
extern s32 playerHurtActive;
extern u16 playerMode;
extern u16 playerStatusFlags;
extern u16 prevPlayerMode;

static inline void setPlayerMode(s32 mode) {
    prevPlayerMode = playerMode;
    playerMode = mode;
    D_80235F54();
}

/* Returns 1 and switches the player to hurt mode (8) when a hurt flag is set or the player was hit on the ground; the ground hit also sets hold mode, rumbles the pad and records a hit. Returns 0 otherwise, or while the status flag 0x2000 is set. */ s32 enterPlayerHurtIfNeeded(void) {
    if (!(playerStatusFlags & 0x2000)) {
        if (playerHurtActive != 0) {
            setPlayerMode(8);
            return 1;
        }
        if (groundHitFlag != 0) {
            playerHoldMode = 2;
            if (playerMode != 8) {
                setPlayerMode(8);
                startPadRumble(0, 8, 8);
                recordHitScore(0, 7);
            }
            return 1;
        }
    }
    return 0;
}

