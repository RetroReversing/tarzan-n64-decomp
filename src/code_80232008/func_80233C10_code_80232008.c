#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

void func_80233C10_code_80232008(void) {
    PlayerMeter *meter;
    s32 cur;
    s32 target;

    meter = (PlayerMeter *)playerMeter;
    cur = meter->value;
    target = meter->target;
    if (cur != target) {
        if (cur > target) {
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

