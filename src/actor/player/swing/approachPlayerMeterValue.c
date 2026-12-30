#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* draft from the matched look-alike updatePlayerMeterValue (100% similar), tried by autopilot */
typedef struct PlayerMeter {
    char pad0[0x10];
    s32 value;
    s32 riseStep;
    s32 fallStep;
    s32 target;
} PlayerMeter;
extern void *playerMeter;

/* Eases the player meter's value one step toward its target: down by fallStep when above, up by riseStep when below. */
/* Eases the player meter value one step toward its target: down by fallStep when above, up by riseStep when below, snapping at the target. */ void approachPlayerMeterValue(void) {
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

