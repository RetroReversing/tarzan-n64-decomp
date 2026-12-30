#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 isPlayerFacingContact(void); /* matched callee */
extern s32 buttonsHeld;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 targetMode;
extern s32 playerHurtReactionPending;
extern u16 prevPlayerMode;
extern void (*D_8023C860)(void);
extern void (*D_8023C8C8)(void);

/* Switches the player into a targeted mode (1, 14) based on targetMode and held buttons; returns 1 if it did. */ s32 tryEnterTargetedMode(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    switch (targetMode) {
    case 1:
    case 2:
        if ((isPlayerFacingContact() == 0) && (buttonsHeld & targetButtonMask) && (playerHurtReactionPending == 0)) {
            prevPlayerMode = playerMode;
            playerMode = 1;
            D_8023C860();
            return 1;
        }
        break;
    case 5:
        if (playerHurtReactionPending == 0) {
            prevPlayerMode = playerMode;
            playerMode = 0xE;
            D_8023C8C8();
            return 1;
        }
        break;
    }
    return 0;
}

