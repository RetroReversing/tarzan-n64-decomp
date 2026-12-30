#include "common.h"

typedef struct {
    u8 pad0[0x20];
    s32 cur;
    s32 dec;
    s32 unk28;
    s32 min;
} Meter2;
extern Meter2 *playerMeter;
extern u8 *playerAnchorNode;

s32 drainSwingMeter(void) {
    s32 ret = 0;
    playerMeter->cur -= playerMeter->dec;
    if (playerMeter->cur < playerMeter->min) {
        playerMeter->cur = playerMeter->min;
    }
    if (playerMeter->cur <= 0) {
        ret = 1;
    }
    *(s32 *)(playerAnchorNode + 0x0C) -= playerMeter->cur;
    return ret;
}
