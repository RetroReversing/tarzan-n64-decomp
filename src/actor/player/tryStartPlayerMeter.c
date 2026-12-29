#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 playerMeterTimer;
typedef struct {
    u8 pad[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Meter;
extern Meter *playerMeter;
extern s32 playerMeterState;

/* If a meter start is requested (0x8000 in playerMeterState), switch the state to 0x4000, clear the timer and reset the meter values. Returns 1 when it started. */ s32 tryStartPlayerMeter(void) {
    if (playerMeterState & 0x8000) {
        playerMeterState = 0x4000;
        playerMeterTimer = 0;
        playerMeter->unk1C = 0;
        playerMeter->unk18 = 0x10;
        playerMeter->unk14 = 0x10;
        return 1;
    }
    return 0;
}

