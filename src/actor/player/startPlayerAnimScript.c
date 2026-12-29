#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char p[0xD]; u8 mD; char p2[0x12]; s32 m20, m24, m28, m2C; } A91F0;
typedef struct { char p[0xC]; s32 mC; char p2[4]; s16 m14, m16; } B91F0;
extern A91F0 *D_80192188;
extern B91F0 *playerAnimScript;
extern s32 D_802473FC;
extern s16 playerAnimId;
void func_8016DF24(s32);
/* Starts the player's animation script with a fixed value, sets the player anim id to 2, runs the first script step, then sets the player meter fields to their starting values. */ void startPlayerAnimScript(void) {
    B91F0 *animScript;
    s32 value;
    D_80192188->mD = 1;
    animScript = playerAnimScript;
    value = D_802473FC;
    playerAnimId = 2;
    animScript->mC = value;
    animScript->m14 = -1;
    animScript->m16 = -1;
    func_8016DF24(value);
    D_80192188->mD = 0xFF;
    D_80192188->m20 = 0x4E;
    D_80192188->m24 = 6;
    D_80192188->m28 = 5;
    D_80192188->m2C = 0x60;
}

