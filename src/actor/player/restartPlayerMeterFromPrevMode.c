#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 value;
    s32 step;
    s32 unk28;
    s32 maxValue;
} PlayerMeter;

void setPlayerAnimState(s32);
extern PlayerMeter *playerMeter;
extern u16 prevPlayerMode;

/* Restarts the player meter after the previous mode: picks the anim from prevPlayerMode (1 for low modes, 2 or 3 for mid modes, 9 is special), then resets the meter fields. */
void restartPlayerMeterFromPrevMode(void) {
    s32 animId;
    s32 prevMode;

    prevMode = prevPlayerMode;
    if (prevMode < 2) {
        goto block_else;
    }
    animId = 2;
    if (prevMode >= 4) {
        animId = 3;
        if (prevMode != 9) {
            goto block_else;
        }
        goto block_call;
    }
block_call:
    setPlayerAnimState(animId);
    playerMeter->unk10 = 0x30;
    goto tail;
block_else:
    setPlayerAnimState(1);
    playerMeter->unk10 = 0;
tail:
    playerMeter->unk1C = 0x50;
    playerMeter->unk10 = 0x20;
    playerMeter->unk14 = 6;
    playerMeter->value = 0;
    playerMeter->maxValue = 0;
}

