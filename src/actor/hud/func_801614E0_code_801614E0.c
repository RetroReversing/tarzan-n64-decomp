#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 sprintf(s32, s32, ...);
s32 func_8015CC48_code_8015CC48(s32, void *);
s32 resetBonusProgressRecord(void *);
s32 getBonusProgressPercent(void *);
typedef struct { s32 id; u8 pad[0x38]; } LevelEntry_;
extern s32 D_80049A10[];
extern LevelEntry_ dialogStepTable[];
extern s8 bonusTickCounter;
extern s32 D_80166EE0;
extern s32 D_80171E8C;
extern u8 isItemNearSegment[];
extern u8 pushPlayerFromWalls[];
extern char D_8016B250[];
extern char D_8016B264[];

/* Resets the current player's bonus record, then writes the stage name and bonus percent into the HUD text buffer and sends it to the display callback. */ /* Resets the bonus record for the current player if needed, then writes the stage name and bonus percent into the HUD text buffer and marks the display as needing a refresh. */ void func_801614E0_code_801614E0(void) {
    s8 *tickCounter = &bonusTickCounter;
    resetBonusProgressRecord(isItemNearSegment + 0xFC + D_80166EE0 * 0x288);
    if (*tickCounter >= 25 || getBonusProgressPercent(tickCounter - 0x17) == 100) {
        sprintf((s32)(pushPlayerFromWalls + 0x158), (s32)D_8016B250, D_8016B264, getBonusProgressPercent(tickCounter - 0x17));
    } else {
        sprintf((s32)(pushPlayerFromWalls + 0x158), (s32)D_8016B250, D_80049A10[dialogStepTable[(*tickCounter + 1) & 0xFE].id], getBonusProgressPercent(tickCounter - 0x17));
    }
    func_8015CC48_code_8015CC48(D_80166EE0, pushPlayerFromWalls + 0x158);
    D_80171E8C = 4;
}

