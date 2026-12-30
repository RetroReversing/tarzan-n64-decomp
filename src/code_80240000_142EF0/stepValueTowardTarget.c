#include "common.h"

typedef struct {
    u8 pad0[0x10];
    s32 cur;
    s32 stepUp;
    s32 stepDn;
    s32 target;
} Unk_16D0;

extern Unk_16D0 *D_80192188;

void stepValueTowardTarget(void) {
    Unk_16D0 *s = D_80192188;
    if (s->cur != s->target) {
        if (s->cur > s->target) {
            s->cur -= s->stepDn;
            if (s->cur <= s->target) {
                s->cur = s->target;
            }
        } else {
            s->cur += s->stepUp;
            if (s->cur >= s->target) {
                s->cur = s->target;
            }
        }
    }
}
