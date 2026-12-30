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
} PlayerAnimScriptLocal;
extern PlayerAnimScriptLocal *playerAnimScript;
typedef struct {
    u8 pad0[0x9C];
    s32 unk9C;
    u8 padA0[8];
    s32 unkA8;
    s32 unkAC;
} AnimTableLocal;
extern AnimTableLocal updateTaggedPlayerFrame;

/* Clears the 0x200000 button latch when that button is pressed, picks the next tagged anim for playerAnimId (0x24, 0x25 or the default), loads its script value and advances the anim script. */ /* Clears the button latch if A is pressed, picks the next tagged anim for playerAnimId (0x24, 0x25 or the default), loads its script value and advances the anim script. */ void setTaggedPlayerAnim(void) {
    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= ~0x200000;
    }
    switch (playerAnimId) {
        case 0x24:
            playerAnimId = 0x2A;
            playerAnimScript->unkC = updateTaggedPlayerFrame.unkA8;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            break;
        case 0x25:
            playerAnimId = 0x2B;
            playerAnimScript->unkC = updateTaggedPlayerFrame.unkAC;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            break;
        default:
            playerAnimId = 0x27;
            playerAnimScript->unkC = updateTaggedPlayerFrame.unk9C;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            break;
    }
    advanceAnimScript();
}

