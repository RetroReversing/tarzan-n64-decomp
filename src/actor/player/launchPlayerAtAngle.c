#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s16 sin;
    s16 cos;
} Trig;

typedef struct {
    u8 pad0[0xD];
    u8 unkD;
    u8 padE[2];
    s32 unk10;
    s32 pad14;
    s32 unk18;
    s32 pad1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 pad34;
    s32 unk38;
} S_188;

typedef struct {
    u8 pad0[0x108];
    s32 unk108;
} S_1C8;

void clearLaunchObjectFlag(void);
extern Trig angleCosTable[];
extern S_188 *playerMeter;
extern u16 playerStatusFlags;
extern S_1C8 *playerNode;
extern s16 targetMode;
extern u16 D_80192278;

/* Launches the player along angle: resets its node state, sets the launch status flags, and fills the meter's horizontal and rise velocities from the angle's sin/cos. */
void launchPlayerAtAngle(s32 angle, s32 speed, s32 riseSpeed, s32 timer, u16 hold, u16 flag) {
    s32 sinValue;
    s32 speedU;
    s32 riseU;
    s32 timerU;
    s32 holdU;
    s32 riseSin;
    Trig *trig;
    S_188 *base;

    playerNode->unk108 = 0;
    base = playerMeter;
    trig = &angleCosTable[angle & 0xFFF];
    speedU = speed & 0xFFFF;
    base->unk10 = (speedU * trig->cos) >> 0xC;
    base->unk30 = (speedU * trig->sin) >> 0xC;
    riseU = riseSpeed & 0xFFFF;
    base->unk18 = (riseU * trig->cos) >> 0xC;
    playerStatusFlags |= 0x8800;
    sinValue = trig->sin;
    timerU = timer & 0xFFFF;
    targetMode = 0;
    base->unk20 = timerU;
    holdU = hold & 0xFFFF;
    base->unk28 = holdU;
    base->unk24 = holdU;
    base->unk2C = 0x80;
    D_80192278 = flag;
    base->unkD = 0xFF;
    riseSin = (riseU * sinValue) >> 0xC;
    base->unk38 = riseSin;
    clearLaunchObjectFlag();
}

