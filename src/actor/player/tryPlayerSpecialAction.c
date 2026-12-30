#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void setPlayerAnimState(s32);
extern s32 buttonsHeld;
extern s32 compassObj;
extern void *playerMeter;
extern s32 D_8019218C;
extern u16 playerStatusFlags;
extern u16 playerAnimId;
extern s32 D_801921D0;
extern u16 playerContactFlags;
extern u16 collectedFlags;

/* Starts a special player animation (0x81 or 0x8A) when the player is idle, has the compass, and the matching button or collected item is held; returns 1 if one started. */ s32 tryPlayerSpecialAction(void) {
    if (!(playerStatusFlags & 0xF000)) {
        if (!(playerContactFlags & 0x800)) {
            if (compassObj != 0) {
                if ((buttonsHeld & 0x03C00000) && ((D_8019218C != 0) || (((u8 *)playerMeter)[0xD] == 0)) && (((playerAnimId == 0x81) | (playerAnimId == 0x8A)) == 0)) {
                    if (buttonsHeld & 0xC00000) {
                        setPlayerAnimState(0x81);
                        return 1;
                    } else if (collectedFlags & 0x10) {
                        D_801921D0 = 0;
                        setPlayerAnimState(0x8A);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

