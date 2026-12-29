#include "common_code_80240000_1285A0.h"

extern void *playerMeter;

/* Eases the player meter's value one step toward its target: down by fallStep when above, up by riseStep when below. */
void updatePlayerMeterValue(void) {
    PlayerMeter *meter;
    s32 cur;
    s32 target;

    meter = (PlayerMeter *)playerMeter;
    cur = meter->value;
    target = meter->target;
    if (cur != target) {
        if (cur > target) {
            meter->value -= meter->fallStep;
            if (meter->value <= meter->target) {
                meter->value = meter->target;
            }
        } else {
            meter->value += meter->riseStep;
            if (meter->value >= meter->target) {
                meter->value = meter->target;
            }
        }
    }
}
