#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    s32 cur;
    s32 stepUp;
    s32 stepDn;
    s32 target;
} Unk_16D0;

extern Unk_16D0 *D_80192188;

/* Eases the player meter (the same as stepPlayerMeterToTarget) one step toward its target, down by stepDn or up by stepUp. */ void stepValueTowardTarget(void) {
    Unk_16D0 *meter = D_80192188;
    if (meter->cur != meter->target) {
        if (meter->cur > meter->target) {
            meter->cur -= meter->stepDn;
            if (meter->cur <= meter->target) {
                meter->cur = meter->target;
            }
        } else {
            meter->cur += meter->stepUp;
            if (meter->cur >= meter->target) {
                meter->cur = meter->target;
            }
        }
    }
}

