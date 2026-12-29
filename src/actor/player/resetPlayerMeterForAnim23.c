#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void); /* matched callee */

typedef struct {
    u8 pad0[0xD];
    s8 f0D;
    u8 padE[2];
    s32 f10;
    s32 f14;
    u8 pad18[8];
    s32 f20;
    s32 f24;
} PlayerMeter;

typedef struct {
    u8 pad0[0xC];
    s32 f0C;
} PlayerAnchor;

typedef struct {
    u8 pad0[0xC];
    s32 f0C;
    u8 pad10[4];
    s16 f14;
    s16 f16;
} PlayerAnimScript;

typedef struct {
    u8 pad0[0x75];
    u8 f75;
} PlayerNode;

extern s32 playerMeterTimer;
extern PlayerMeter *playerMeter;
extern s32 playerTimerStart;
extern u8 playerSideFlag;
extern s16 playerAnimTicks;
extern s16 playerAnimId;
extern PlayerAnchor *playerAnchorNode;
extern s32 D_80192228;
extern PlayerAnimScript *playerAnimScript;
extern s32 D_80192310;
extern s32 playerPathNode;
extern s32 updateTaggedPlayerFrame[];
extern PlayerNode *playerNode;

/* Switches the player to animation 0x23: clears the meter and anim timers, snaps the anchor's position to a 160-unit step, installs the script callback, advances the script once, and sets the side flag from playerNode's byte at 0x75. */ void resetPlayerMeterForAnim23(void) {
    playerMeterTimer = 0;
    playerAnimTicks = 0;
    playerPathNode = D_80192228;
    playerMeter->f10 = 0;
    playerMeter->f14 = 0;
    playerMeter->f20 = 0;
    playerMeter->f24 = 0;
    playerMeter->f0D = 0;
    playerAnchorNode->f0C = playerTimerStart + ((playerAnchorNode->f0C - playerTimerStart) / 160) * 160;
    playerAnimId = 0x23;
    playerAnimScript->f0C = updateTaggedPlayerFrame[0x8C / 4];
    playerAnimScript->f14 = -1;
    playerAnimScript->f16 = -1;
    advanceAnimScript();
    if (playerNode->f75 != 0) {
        playerSideFlag = 0;
    } else {
        playerSideFlag = 0xFF;
    }
    D_80192310 = 0;
}

