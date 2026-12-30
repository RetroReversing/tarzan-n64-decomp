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

/* Moves the player meter's displayed value one step toward its target (rise or fall), then adds the
 * meter's scaled value into the player node's field at +0x1C. */
void stepPlayerMeter(void) {
    PlayerMeter *meter;
    s32 current;
    s32 target;

    meter = (PlayerMeter *)playerMeter;
    current = meter->value;
    target = meter->target;
    if (current != target) {
        if (current > target) {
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
    *(s32 *)((char *)playerNode + 0x1c) += ((PlayerMeter *)playerMeter)->value >> 8;
}
