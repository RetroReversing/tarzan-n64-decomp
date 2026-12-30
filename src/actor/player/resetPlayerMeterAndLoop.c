#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { char p[0xD]; u8 mD; char p1[6]; s32 m14, m18, m1C, m20, m24, p2, m2C; } A_;
typedef struct { char p[0xC]; s32 mC; char p2[4]; s16 m14, m16; } B_;
typedef struct { char p[0x14]; char m14[0xF0]; char m104[4]; } C_;
extern A_ *playerMeter;
extern B_ *playerAnimScript;
extern C_ *D_801921C8;
extern s32 playerMeterTimer;
extern u16 playerStatusFlags;
extern s32 playerChargeActive;
extern s32 playerChargeFrames;
extern s32 D_802365DC;
extern s16 playerAnimId;
void func_80001530(s32, void *, void *);
void func_8016DF24(void);
/* Resets the player meter and its timer, stops a charge sound if the flag at 0x2000 is clear, and sets the player's anim to 4. */ /* Resets the player meter and timer, clears the looping sound if flag 0x2000 is not set, and sets the player's anim to 4. */ void resetPlayerMeterAndLoop(void) {
    A_ *meter = playerMeter;
    B_ *entry;
    playerMeterTimer = 0x80;
    meter->mD = 0;
    meter->m1C = 0x80;
    meter->m18 = 8;
    meter->m14 = 2;
    meter->m20 = 0x40;
    meter->m2C = 0x80;
    meter->m24 = 8;
    if (!(playerStatusFlags & 0x2000)) {
        if (playerChargeActive != 0) {
            func_80001530(0xC5, D_801921C8->m104, D_801921C8->m14);
        }
        playerChargeFrames = 0;
        playerChargeActive = 0;
    }
    entry = playerAnimScript;
    entry->mC = D_802365DC;
    playerAnimId = 4;
    entry->m14 = -1;
    entry->m16 = -1;
    func_8016DF24();
}

