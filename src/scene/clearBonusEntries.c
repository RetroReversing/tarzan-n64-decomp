#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 bonusItems[];
extern u8 D_800DD259;

/* Clears the top bit of every other byte from D_800DD259 (22 entries) and zeroes the matching bonusItems bytes. */
void clearBonusEntries(void) {
    s32 index;
    u8 *flag;

    flag = &D_800DD259;
    index = 0;
    do {
        *flag &= 0x7F;
        flag += 2;
        *(bonusItems + index) = 0;
        index += 2;
    } while ((s32) flag < (s32) (&D_800DD259 + 0x2C));
}
