/* fitted from the matched look-alike updatePlayerMeterValue (78% similar) by autopilot */
typedef struct PlayerMeter {
  char pad_0[0x30];
  s32 value;
  s32 riseStep;
  s32 fallStep;
  s32 target;
} PlayerMeter;
extern void *playerMeter;

extern int playerNode;
void func_80241BAC_code_80240000_E1400(void) {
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
        }
 else {
            meter->value += meter->riseStep;
            if (meter->value >= meter->target) {
                meter->value = meter->target;
            }
        }
    }
*(int *) ((char *) playerNode + 0x1c) = (*(int *) ((char *) playerNode + 0x1c)) + (cur >> 8);
}
