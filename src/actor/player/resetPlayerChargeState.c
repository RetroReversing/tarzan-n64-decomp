#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct { char p[0xD]; u8 mD; char p1[6]; s32 m14, m18, m1C, m20, m24, p2, m2C; } A_;
typedef struct { char p[0xC]; s32 mC; char p2[4]; s16 m14, m16; } B_;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
extern A_ *playerMeter;
extern u16 playerStatusFlags;
extern s16 playerAnimId;
extern s32 playerNode;
extern B_ *playerAnimScript;
extern s32 playerChargeActive;
extern s32 playerChargeFrames;
void * playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
s32 advanceAnimScript();
extern s32 D_80192310;
extern s32 D_802365D0;

typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_802344F0_code_80232008_playerMeter;

/* Resets the player's animation script, meter values and charge state; the charge sound plays only if the status flag 0x2000 is clear. */ void resetPlayerChargeState(void) {
    playerAnimId = 1;
    playerAnimScript->mC = D_802365D0;
    playerAnimScript->m14 = -1;
    playerAnimScript->m16 = -1;
    advanceAnimScript(D_802365D0);
    playerMeter->m2C = playerMeter->m20 = playerMeter->m14 = (((Rec_func_802344F0_code_80232008_playerMeter *) playerMeter)->m10) = playerMeter->m1C = playerMeter->mD = D_80192310 = 0;
    if (!(playerStatusFlags & 0x2000)) {
        if (playerChargeActive != 0) {
            playSfxAt(0xC5, playerNode + 0x104, playerNode + 0x14);
        }
        playerChargeFrames = 0;
        playerChargeActive = 0;
    }
}

