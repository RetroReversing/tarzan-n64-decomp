#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u8 *playerMeter;
extern u8 *playerNode;

/* Keeps the swing meter between 0 and its max, and keeps the two swing angles within
 * +-0x180 and +-0x80. */
void clampSwingState(void) {
    if (*(s32 *)(playerMeter + 0x10) >= *(s32 *)(playerMeter + 0x1C)) {
        *(s32 *)(playerMeter + 0x10) = *(s32 *)(playerMeter + 0x1C);
    }
    if (*(s32 *)(playerMeter + 0x10) <= 0) {
        *(s32 *)(playerMeter + 0x10) = 0;
    }
    if (*(s16 *)(playerNode + 0xA0) > 0x180) {
        *(s16 *)(playerNode + 0xA0) = 0x180;
    }
    if (*(s16 *)(playerNode + 0xA0) < -0x180) {
        *(s16 *)(playerNode + 0xA0) = -0x180;
    }
    if (*(s16 *)(playerNode + 0xA4) > 0x80) {
        *(s16 *)(playerNode + 0xA4) = 0x80;
    }
    if (*(s16 *)(playerNode + 0xA4) < -0x80) {
        *(s16 *)(playerNode + 0xA4) = -0x80;
    }
    if (*(s32 *)(playerMeter + 0x10) <= 0) {
        *(s32 *)(playerMeter + 0x10) = 0;
    }
}

