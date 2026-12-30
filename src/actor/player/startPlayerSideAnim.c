#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x75];
    u8 unk75;
} PlayerNode;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4];
    s16 unk14;
    s16 unk16;
} AnimScript;

s32 advanceAnimScript(void);
extern s16 playerAnimId;
extern PlayerNode *playerNode;
extern AnimScript *playerAnimScript;
extern s32 updateTaggedPlayerFrame;

/* Starts player anim 0x2E or 0x2D (chosen by the flag at playerNode+0x75), takes its timer from the tagged frame data, then advances the anim script. */ void startPlayerSideAnim(void) {
    if (playerNode->unk75 == 0) {
        playerAnimId = 0x2E;
        playerAnimScript->unkC = *(s32 *)((u8 *)&updateTaggedPlayerFrame + 0xB8);
        playerAnimScript->unk14 = -1;
        playerAnimScript->unk16 = -1;
    } else {
        playerAnimId = 0x2D;
        playerAnimScript->unkC = *(s32 *)((u8 *)&updateTaggedPlayerFrame + 0xB4);
        playerAnimScript->unk14 = -1;
        playerAnimScript->unk16 = -1;
    }
    advanceAnimScript();
}

