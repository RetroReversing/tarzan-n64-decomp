#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct Meter {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    u8 pad18[0x4];
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x8];
    s32 unk2C;
} Meter;

typedef struct AnimScript {
    u8 pad0[0xC];
    s32 cmds;
    u8 pad10[0x4];
    s16 timer;
    s16 idx;
} AnimScript;

typedef struct Node {
    u8 pad0[0x142];
    s16 unk142;
} Node;

typedef struct AnimTable {
    u8 pad0[0x84];
    s32 m84;
} AnimTable;

s32 advanceAnimScript(void);
extern AnimTable updateTaggedPlayerFrame;
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern Meter *playerMeter;
extern s16 playerAnimId;
extern AnimScript *playerAnimScript;
extern Node *playerNode;
extern u16 prevPlayerMode;

/* Clears the button latches for the A and toggle buttons, resets the player
   meter, and when the previous mode was not 2 or 3 also restarts animation 0x21.
   Then sets the meter fields and the node's 0xA0 value. */
/* Resets player input latches, the player meter and node state when leaving a player mode. Restarts animation 0x21 unless the previous mode was 2 or 3. */ void resetPlayerAfterModeExit(void) {
    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= ~0x200000;
    }
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    switch (prevPlayerMode) {
    case 2:
    case 3:
        playerMeter->unk10 = 0x10;
        break;
    default:
        playerMeter->unk10 = 0x10;
        playerAnimId = 0x21;
        playerAnimScript->cmds = (s32) updateTaggedPlayerFrame.m84;
        playerAnimScript->timer = -1;
        playerAnimScript->idx = -1;
        advanceAnimScript();
        break;
    }
    playerMeter->unk1C = 0x10;
    playerMeter->unk14 = 2;
    playerMeter->unk20 = 0;
    playerMeter->unk2C = 0;
    playerNode->unk142 = 0xA0;
}
