#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4];
    s16 unk14;
    s16 unk16;
} AnimScriptLocal;

s32 advanceAnimScript(void);
extern u16 playerAnimId;
extern AnimScriptLocal *playerAnimScript;
extern s32 func_80238664_code_80232010;
extern u8 updateTaggedPlayerFrame[];

/* Picks the next player animation from the current one, sets the anim script's callback and resets its timers, then advances the animation script. */ /* Picks the next player animation from the current one, sets the script's callback and resets its timers, then advances the animation script. */ void queuePlayerAnimTransition(void) {
    switch (playerAnimId) {
        case 0x34:
        case 0x35:
            playerAnimId = 0x36;
            playerAnimScript->unkC = func_80238664_code_80232010;
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            break;
        case 0x30:
        case 0x31:
            playerAnimId = 0x32;
            playerAnimScript->unkC = *(s32 *)((u8 *)&updateTaggedPlayerFrame + 0xC8);
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            break;
        default:
            playerAnimId = 0x38;
            playerAnimScript->unkC = *(s32 *)((u8 *)&updateTaggedPlayerFrame + 0xE0);
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            break;
    }
    advanceAnimScript();
}

