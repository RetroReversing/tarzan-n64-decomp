#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    u8 pad_0[0xC];
    s32 field_C;
    u8 pad_10[0x4];
    s16 field_14;
    s16 field_16;
} __repair_record_playerAnimScript;

s32 advanceAnimScript(void); /* matched callee */
extern s32 assetBlockBase;
extern void *playerMeter;
extern s16 playerAnimId;
extern void *playerNode;
extern void *playerAnchorNode;
extern void *playerAnimScript;
extern s32 playerAnimCmdTable;

/**
 * Resets the player's animation script and meter.
 */
void resetPlayerAnimState(void) {
    s32 startCmds;
    __repair_record_playerAnimScript *animScript;

    *(s32 *)((s8 *)playerAnchorNode + 4) = (s32)(assetBlockBase + 0x273C);
    animScript = playerAnimScript;
    do { startCmds = playerAnimCmdTable; } while (0);
    playerAnimId = 0;
    animScript->field_14 = -1;
    animScript->field_16 = -1;
    animScript->field_C = startCmds;
    advanceAnimScript();
    ((__repair_record_playerAnimScript *)playerAnimScript)->field_16 = (s16)*(u8 *)((s8 *)playerNode + 0x74);
    *(s32 *)((s8 *)playerMeter + 0x1C) = 0x64;
    *(s32 *)((s8 *)playerMeter + 0x10) = 0x64;
    *(s32 *)((s8 *)playerMeter + 0x14) = 0x18;
    *(s32 *)((s8 *)playerMeter + 0x18) = 0x18;
}

