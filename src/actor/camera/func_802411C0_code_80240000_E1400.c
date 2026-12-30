#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* fitted from the matched look-alike updatePlayerMeterValue (100% similar) by autopilot */
typedef struct PlayerMeter {
    char pad0[0x10];
    s32 value;
    s32 riseStep;
    s32 fallStep;
    s32 target;
} PlayerMeter;
extern void *playerMeter;

/* Camera-side copy of stepPlayerMeterToTarget: eases the player meter's value one step toward its target. */ void func_802411C0_code_80240000_E1400(void) {
    PlayerMeter *playerMeterData;
    s32 currentValue;
    s32 target;

    playerMeterData = (PlayerMeter *)playerMeter;
    currentValue = playerMeterData->value;
    target = playerMeterData->target;
    if (currentValue != target) {
        if (currentValue > target) {
            playerMeterData->value -= playerMeterData->fallStep;
            if (playerMeterData->value <= playerMeterData->target) {
                playerMeterData->value = playerMeterData->target;
            }
        } else {
            playerMeterData->value += playerMeterData->riseStep;
            if (playerMeterData->value >= playerMeterData->target) {
                playerMeterData->value = playerMeterData->target;
            }
        }
    }
}

