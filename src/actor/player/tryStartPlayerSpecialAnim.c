#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void startPlayerAnim(s32); /* matched callee */
extern s32 buttonsHeld;
extern void *playerMeter;
extern s32 D_8019218C;
extern u16 playerStatusFlags;
extern u16 playerAnimId;
extern u16 collectedFlags;

/* If the player is idle and one of the special-move buttons (0x03C00000) is held and the meter allows it, starts anim 0x8C or 0x90 and returns 1; otherwise returns 0. */ /* When the player is idle and a Z/L-style button is held (and the meter allows it), starts anim 0x8C or 0x90 and returns 1; otherwise returns 0. */ s32 tryStartPlayerSpecialAnim(void) {
    s32 unusedResult;

    if (!(playerStatusFlags & 0xF000)) {
        if ((buttonsHeld & 0x03C00000) && ((D_8019218C != 0) || (*(u8 *)((s8 *)playerMeter + 0xD) == 0)) && (((playerAnimId == 0x8C) || (playerAnimId == 0x90)) == 0)) {
            if (buttonsHeld & 0xC00000) {
                startPlayerAnim(0x8C);
                return 1;
            } else if ((collectedFlags & 0x10) != 0) {
    startPlayerAnim( 0x90);
                return 1;
}
            goto block_8;
        }
        return 0;
    }
block_8:
    return 0;
}

