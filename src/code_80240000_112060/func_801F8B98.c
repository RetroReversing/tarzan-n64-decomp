#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
void updateMovingObject(s32, s32, void *);

void func_801F8B98(s32 arg0, u8 *arg1, s32 arg2) {
    s32 x;
    u16 a2;

    x = arg2;
    if (*(u8 *)(arg1 + 0x75) != 0) {
        x = -x;
    }
    updateMovingObject(x, 0, arg1);
    *(s32 *)(arg1 + 0x14) += *(s32 *)(arg1 + 0x54);
    *(s32 *)(arg1 + 0x18) += *(s32 *)(arg1 + 0x58);
    *(s32 *)(arg1 + 0x1C) += *(s32 *)(arg1 + 0x5C);
    a2 = *(u16 *)(arg1 + 0x132);
    *(u16 *)(arg1 + 0xA2) = a2;
    if (*(u8 *)(arg1 + 0x75) != 0) {
        *(u16 *)(arg1 + 0xA0) = (*(u16 *)(arg1 + 0x130) - 0x400) & 0xFFF;
    } else {
        *(u16 *)(arg1 + 0xA2) = a2 ^ 0x800;
        *(u16 *)(arg1 + 0xA0) = (0x400 - *(u16 *)(arg1 + 0x130)) & 0xFFF;
    }
}

