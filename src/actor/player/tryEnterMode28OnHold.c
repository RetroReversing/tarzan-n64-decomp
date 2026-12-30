#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern s32 playerHurtReactionPending;
extern u16 prevPlayerMode;
extern void (*D_8023C998)(void);

/* Enters player mode 0x28 when the 0xF00 button group is held and playerHurtReactionPending is clear, unless a status flag blocks it. Records the previous mode and returns 1 when entered. */ s32 tryEnterMode28OnHold(void) {
    if (!(playerStatusFlags & 0xF000) && (buttonsHeld & 0xF00) && playerHurtReactionPending == 0) {
        prevPlayerMode = playerMode;
        playerMode = 0x28;
        D_8023C998();
        return 1;
    }
    return 0;
}

