#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s32 script;
    u8 pad10[0x4];
    s16 idx14;
    s16 idx16;
} AnimScript;

typedef struct {
    u8 pad0[0x10];
    s32 f10;
    s32 f14;
    u8 pad18[0x4];
    s32 f1C;
    s32 f20;
    u8 pad24[0x8];
    s32 f2C;
} Meter;

s32 advanceAnimScript(void);
extern Meter *playerMeter;
extern s16 playerAnimId;
extern AnimScript *playerAnimScript;
extern u16 prevPlayerMode;
extern s32 updateTaggedPlayerFrame[];

/* Starts the player's hit animation. Picks anim 2 for modes 2, 3 and 14, otherwise anim 1, restarts the anim script from that entry, then sets the meter fields. */ void startPlayerHitAnimation(void) {
    switch (prevPlayerMode) {
        case 2:
        case 3:
        case 0xE:
            playerMeter->f10 = 0x30;
            playerAnimId = 2;
            playerAnimScript->script = updateTaggedPlayerFrame[2];
            playerAnimScript->idx14 = -1;
            playerAnimScript->idx16 = -1;
            advanceAnimScript();
            break;
        default:
            playerMeter->f10 = 0x30;
            playerAnimId = 1;
            playerAnimScript->script = updateTaggedPlayerFrame[1];
            playerAnimScript->idx14 = -1;
            playerAnimScript->idx16 = -1;
            advanceAnimScript();
            break;
    }
    playerMeter->f1C = 0x40;
    playerMeter->f14 = 6;
    playerMeter->f20 = 0;
    playerMeter->f2C = 0;
}

