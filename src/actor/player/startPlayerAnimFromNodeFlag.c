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

/* Starts player animation 0x37 or 0x33 depending on the node's flag byte at 0x75, sets the animation script's frame and clears its two counters, then advances the script. */ void startPlayerAnimFromNodeFlag(void) {
    if (playerNode->unk75 == 0) {
        playerAnimId = 0x37;
        playerAnimScript->unkC = *(s32 *)((u8 *)&updateTaggedPlayerFrame + 0xDC);
        playerAnimScript->unk14 = -1;
        playerAnimScript->unk16 = -1;
    } else {
        playerAnimId = 0x33;
        playerAnimScript->unkC = *(s32 *)((u8 *)&updateTaggedPlayerFrame + 0xCC);
        playerAnimScript->unk14 = -1;
        playerAnimScript->unk16 = -1;
    }
    advanceAnimScript();
}

