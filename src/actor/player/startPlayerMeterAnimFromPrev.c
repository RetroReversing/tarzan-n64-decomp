#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x10];
    s32 unk10;
    s32 unk14;
    char pad18[0x4];
    s32 unk1C;
    s32 value;
    s32 step;
    s32 unk28;
    s32 maxValue;
} PlayerMeter;

void startPlayerAnim(s32);
s32 updateSavedHeadingFromInput(void);
extern PlayerMeter *playerMeter;
extern u16 prevPlayerMode;
extern s32 D_80192310;

/* Starts the meter's anim from the previous mode (0x7A after mode 0x25, else 0x79) and resets the meter fields. */
void startPlayerMeterAnimFromPrev(void) {
    if (prevPlayerMode == 0x25) {
        startPlayerAnim(0x7A);
    } else {
        startPlayerAnim(0x79);
        playerMeter->unk10 = 4;
        if (updateSavedHeadingFromInput() >= 0x401) {
            playerMeter->unk10 = 0;
        }
    }
    D_80192310 = 1;
    playerMeter->unk1C = 0x30;
    playerMeter->unk14 = 1;
    playerMeter->value = 0;
    playerMeter->maxValue = 0;
}

