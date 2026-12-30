#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct PlayerMeter {
  char pad_0[0x30];
  s32 value;
  s32 riseStep;
  s32 fallStep;
  s32 target;
} PlayerMeter;
extern void *playerMeter;
extern int playerNode;

/* Eases the player meter value toward its target by riseStep or fallStep, then adds the value into the player node's +0x1C field. */ void easePlayerMeterValue(void) {
    PlayerMeter *meter;
    s32 currentValue;
    s32 target;

    meter = (PlayerMeter *)playerMeter;
    currentValue = meter->value;
    target = meter->target;
    if (currentValue != target) {
        if (currentValue > target) {
            meter->value -= meter->fallStep;
            if (meter->value < meter->target) {
                meter->value = meter->target;
            }
        } else {
            meter->value += meter->riseStep;
            if (meter->value > meter->target) {
                meter->value = meter->target;
            }
        }
    }
    *(int *)((char *)playerNode + 0x1c) += ((PlayerMeter *)playerMeter)->value;
}

