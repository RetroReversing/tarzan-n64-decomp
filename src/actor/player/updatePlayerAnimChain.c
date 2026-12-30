#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 playerAnimId;
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[4];
    s16 unk14;
    s16 unk16;
} PlayerAnimScript;
extern PlayerAnimScript *playerAnimScript;
typedef struct {
    u8 pad0[0x98];
    s32 unk98;
    u8 pad9C[4];
    s32 unkA0;
    s32 unkA4;
} AnimTable;
extern AnimTable updateTaggedPlayerFrame;

/* Clears the 0x200000 button latch when that button is pressed, picks the follow-up anim for the current player anim (0x24 -> 0x29, 0x25 -> 0x28, otherwise 0x26), loads its timing from the anim table and steps the anim script. */ void updatePlayerAnimChain(void) {
    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= ~0x200000;
    }
    switch (playerAnimId) {
        case 0x24:
            playerAnimId = 0x29;
            playerAnimScript->unkC = updateTaggedPlayerFrame.unkA4;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            break;
        case 0x25:
            playerAnimId = 0x28;
            playerAnimScript->unkC = updateTaggedPlayerFrame.unkA0;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            break;
        default:
            playerAnimId = 0x26;
            playerAnimScript->unkC = updateTaggedPlayerFrame.unk98;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            break;
    }
    advanceAnimScript();
}

