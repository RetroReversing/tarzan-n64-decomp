#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    u8 pad0[0x10];
    s32 f10;
    s32 f14;
    u8 pad18[0x8];
    s32 f20;
    s32 f24;
} PMeter;

typedef struct {
    u8 pad0[0x14];
    Vec3 pos;
} PNode;

extern PMeter *playerMeter;
extern PNode *playerNode;
extern s32 playerMeterTimer;
extern u16 playerStatusFlags;
extern u8 startPlayerSideAnim[];
extern u8 arcTanTable[];

void func_802338B8_code_80232008(void) {
    Vec3 *dst;

    playerMeter->f10 = 0;
    playerMeter->f14 = 0;
    playerMeter->f20 = 0;
    playerMeter->f24 = 0;
    playerMeterTimer = 0;
    dst = (Vec3 *)(startPlayerSideAnim + 0x28);
    *dst = playerNode->pos;
    *(Vec3 **)(arcTanTable + 0x408) = dst;
    playerStatusFlags |= 0x1000;
}

