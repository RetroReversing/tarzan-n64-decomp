#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"

void startPlayerAnim(s32);
void * playSfxAt(s32, void **, void *);
extern void *playerMeter;
extern s32 playerMoveDir;
extern u16 playerAnimId;
extern s32 D_8019223C;
extern void *playerHitSoundHandle;
extern s32 D_8023D518;
extern s32 playerNode;

typedef struct {
    u8 pad0[0x14];
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    u8 pad24[8];
    s32 f2C;
} Meter;

/* Picks the next player animation from the move direction and current animation (the table of follow-up anims per move), then resets the player meter and plays the hit sound if its emitter slot is free. */ void startMoveAnimAndResetMeter(void) {
    switch (playerMoveDir) {
    case 1:
        
        switch (playerAnimId) {
        case 0x2D: startPlayerAnim(0x2E); break;
        case 0x30: startPlayerAnim(0x31); break;
        case 0x33: startPlayerAnim(0x34); break;
        case 0x36: startPlayerAnim(0x37); break;
        case 0x39: startPlayerAnim(0x3A); break;
        default: startPlayerAnim(0x22); break;
        }
        break;
    case 2:
        
        switch (playerAnimId) {
        case 0x2D: startPlayerAnim(0x2E); break;
        case 0x30: startPlayerAnim(0x31); break;
        case 0x33: startPlayerAnim(0x34); break;
        case 0x36: startPlayerAnim(0x37); break;
        case 0x39: startPlayerAnim(0x33); break;
        default: startPlayerAnim(0x22); break;
        }
        break;
    default:
        
        switch (playerAnimId) {
        case 0x2D: startPlayerAnim(0x2E); break;
        case 0x30: startPlayerAnim(0x31); break;
        case 0x33: startPlayerAnim(0x34); break;
        case 0x36: startPlayerAnim(0x37); break;
        case 0x39: startPlayerAnim(0x3A); break;
        default: startPlayerAnim(0x22); break;
        }
        break;
    }

    {
        void **emitterSlot = &playerHitSoundHandle;
        ((Meter *)playerMeter)->f1C = D_8019223C;
        ((Meter *)playerMeter)->f14 = 0x80;
        ((Meter *)playerMeter)->f18 = 8;
        ((Meter *)playerMeter)->f20 = 0;
        ((Meter *)playerMeter)->f2C = 0;
        if (*emitterSlot == NULL) {
            playSfxAt(0x258, emitterSlot, (void *)(playerNode + 0x14));
        }
        D_8023D518 = -1;
    }

}

