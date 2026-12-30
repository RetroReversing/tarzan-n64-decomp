#include "common.h"

typedef struct {
    u8 pad0[0x10];
    s32 cur;
    s32 inc;
    s32 dec;
    s32 target;
} Meter;
extern Meter *playerMeter;

void func_80242870_code_80240000_13E820(void) {
    if (playerMeter->cur != playerMeter->target) {
        if (playerMeter->cur > playerMeter->target) {
            playerMeter->cur -= playerMeter->dec;
            if (playerMeter->cur <= playerMeter->target) {
                playerMeter->cur = playerMeter->target;
            }
        } else {
            playerMeter->cur += playerMeter->inc;
            if (playerMeter->cur >= playerMeter->target) {
                playerMeter->cur = playerMeter->target;
            }
        }
    }
}
