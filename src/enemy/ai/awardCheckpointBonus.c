#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern s32 func_80240ADC_code_80240000(void);
extern void recordHitScore(s32, s32);
extern void func_80245578_code_80240000(s32);
extern s32 randomU32Next(void);
extern void playSfxAt(s32, s32, s32);
extern s32 timeBonusTier;
extern s32 playerNode;
extern u8 D_80249464[];
extern s16 D_8024A242;
extern s32 raceHudObj;
extern s16 checkpointIndex;

/* When the checkpoint check passes, records the bonus score for the current checkpoint, plays a random hit sound at the player and sets the flag at D_8024A242. */ void awardCheckpointBonus(void) {
    s32 coinFlip;
    u8 *scoreTable;

    if (func_80240ADC_code_80240000() != 0) {
        scoreTable = D_80249464 + checkpointIndex * 6;
        recordHitScore(raceHudObj, *(s16 *)(scoreTable + timeBonusTier * 2));
        func_80245578_code_80240000(0x3D);
        coinFlip = randomU32Next();
        if (coinFlip & 1) {
            playSfxAt(0x1A6, 0, playerNode + 0x14);
        } else {
            playSfxAt(0x1A7, 0, playerNode + 0x14);
        }
        D_8024A242 = 1;
    }
}

