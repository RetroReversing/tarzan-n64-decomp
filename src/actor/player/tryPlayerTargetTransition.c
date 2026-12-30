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
extern void (*D_8023C740)(void);
extern void (*D_8023C7A0)(void);
extern void (*D_8023C948)(void);

/* Checks whether the player should switch into a target-related mode this frame (lock-on/target button held, facing the contact for mode 2). If it does, saves the old mode, sets the new one, runs that mode's enter callback and returns 1; otherwise returns 0. */ s32 tryPlayerTargetTransition(void) {
    if (!(playerStatusFlags & 0xF000)) {
        switch (targetMode) {
        case 1:
            if ((buttonsHeld & targetButtonMask) && (playerHurtReactionPending == 0)) {
                prevPlayerMode = playerMode;
                playerMode = 0x42;
                D_8023C948();
                return 1;
            }
            break;
        case 2:
            if ((isPlayerFacingContact() == 0) && (buttonsHeld & targetButtonMask) && (playerHurtReactionPending == 0)) {
                prevPlayerMode = playerMode;
                playerMode = 1;
                D_8023C740();
                return 1;
            }
            break;
        case 5:
            if (playerHurtReactionPending == 0) {
                prevPlayerMode = playerMode;
                playerMode = 13;
                D_8023C7A0();
                return 1;
            }
            break;
        }
    }
    return 0;
}

