#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern u16 playerStatusFlags;
extern s32 buttonsHeld;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void *playerNode;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern u8 setPlayerSideAnim[];
extern u8 updateTaggedPlayerFrame[];
s32 advanceAnimScript(void);

/* Enters player mode 0x16 when Up is held and no status flags in 0xF000 are set; otherwise does nothing. */
static inline s32 tryEnterMode22OnUp(void) {
    u16 prevMode;

    if (!(playerStatusFlags & 0xF000) && (buttonsHeld & CONT_UP)) {
        prevMode = playerMode;
        playerMode = 0x16;
        prevPlayerMode = prevMode;
        (*(void (**)(void))(setPlayerSideAnim + 0x24))();
        return 1;
    }
    return 0;
}

/* While Up is not entering mode 0x16, picks the up animation from the player's flag at +0x75 and advances its script. */
void updatePlayerUpAction(void) {
    if (tryEnterMode22OnUp() == 0) {
        if (*(u8 *)((u8 *)playerNode + 0x75) == 0) {
            playerAnimId = 0x34;
            *(s32 *)((u8 *)playerAnimScript + 0xC) = *(s32 *)(updateTaggedPlayerFrame + 0xD0);
            *(s16 *)((u8 *)playerAnimScript + 0x14) = -1;
            *(s16 *)((u8 *)playerAnimScript + 0x16) = -1;
            advanceAnimScript();
        } else {
            playerAnimId = 0x30;
            *(s32 *)((u8 *)playerAnimScript + 0xC) = *(s32 *)(updateTaggedPlayerFrame + 0xC0);
            *(s16 *)((u8 *)playerAnimScript + 0x14) = -1;
            *(s16 *)((u8 *)playerAnimScript + 0x16) = -1;
            advanceAnimScript();
        }
    }
}

