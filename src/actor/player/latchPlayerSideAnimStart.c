#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

/* Clears the player meter and timer, stores the player's current position as the side-animation start point, and sets the status flag 0x1000. */ void latchPlayerSideAnimStart(void) {
    Vec3 *sideAnimPos;

    playerMeter->f10 = 0;
    playerMeter->f14 = 0;
    playerMeter->f20 = 0;
    playerMeter->f24 = 0;
    playerMeterTimer = 0;
    sideAnimPos = (Vec3 *)(startPlayerSideAnim + 0x28);
    *sideAnimPos = playerNode->pos;
    *(Vec3 **)(arcTanTable + 0x408) = sideAnimPos;
    playerStatusFlags |= 0x1000;
}

