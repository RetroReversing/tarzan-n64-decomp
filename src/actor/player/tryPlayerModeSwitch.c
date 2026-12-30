#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 isPlayerFacingContact(void);
extern s32 buttonsHeld;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 targetMode;
extern s32 playerHurtReactionPending;
extern u16 prevPlayerMode;
extern u8 updatePlayerTagStateOverlay[];

/* Switches the player to mode 1 when the target mode is 2, the player is not facing contact, the button is held and no mode lock is set; runs the mode's overlay callback and returns 1 on a switch, else 0. */ s32 tryPlayerModeSwitch(void) {
    u16 prevMode;

    if (!(playerStatusFlags & 0xF000)) {
        if ((targetMode == 2) && (isPlayerFacingContact() == 0) && (buttonsHeld & targetButtonMask)) {
            if (playerHurtReactionPending == 0) {
                prevMode = playerMode;
                playerMode = 1;
                prevPlayerMode = prevMode;
                (*(void (**)(void))(updatePlayerTagStateOverlay + 0xE0))();
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

