#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s32 unk0C;
    u8 pad10[0x4];
    s16 unk14;
    s16 unk16;
} PlayerAnimScript;

typedef struct {
    u8 pad0[0x75];
    u8 unk75;
} PlayerNode;

s32 advanceAnimScript(void);
extern s16 playerAnimId;
extern PlayerAnimScript *playerAnimScript;
extern u16 prevPlayerMode;
extern s32 updateTaggedPlayerFrame[];
extern PlayerNode *playerNode;

/* Chooses the entry animation from the previous player mode, primes the anim script's frame and timers, advances it once, then toggles the node's flag. */ void enterPlayerAnimForPrevMode(void) {
    switch (prevPlayerMode) {
        case 1:
            playerAnimId = 0xB;
            playerAnimScript->unk0C = updateTaggedPlayerFrame[0x2C / 4];
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            break;
        case 0xD:
        case 0x11:
        case 0x12:
            playerAnimId = 0xA;
            playerAnimScript->unk0C = updateTaggedPlayerFrame[0x28 / 4];
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            break;
        default:
            playerAnimId = 9;
            playerAnimScript->unk0C = updateTaggedPlayerFrame[0x24 / 4];
            playerAnimScript->unk14 = -1;
            playerAnimScript->unk16 = -1;
            break;
    }
    advanceAnimScript();
    playerNode->unk75 = ~playerNode->unk75;
}

