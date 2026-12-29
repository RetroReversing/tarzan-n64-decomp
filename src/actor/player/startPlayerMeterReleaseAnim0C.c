#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct {
    char pad0[0xD];
    u8 releaseFlag;
    char padE[0x2];
    s32 unk10;
    s32 unk14;
    char pad18[0x4];
    s32 unk1C;
    s32 value;
    s32 step;
    s32 unk28;
    s32 maxValue;
} PlayerMeter;

s32 setPlayerAnimState();
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerMeterTimer;
extern u16 toggleButtonMask;
extern PlayerMeter *playerMeter;

/* Starts the player meter release with anim 0xC: clears the toggle latch if pressed, then sets the release flag and meter fields. */
void startPlayerMeterReleaseAnim0C(void) {
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    setPlayerAnimState(0xC);
    playerMeter->releaseFlag = 0xFF;
    playerMeterTimer = 0x50;
    playerMeter->value = 0x70;
    playerMeter->step = 8;
    playerMeter->unk28 = 7;
    playerMeter->maxValue = 0x80;
    playerMeter->unk1C = 0x50;
}

