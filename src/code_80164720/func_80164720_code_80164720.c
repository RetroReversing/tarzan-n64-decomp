#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ s16 unkC;
    /* 0x00E */ u16 unkE;
    /* 0x010 */ u8 pad1[0x134];
} DigitObj;

void func_80164720_code_80164720(DigitObj *arg0, s32 arg1, s32 arg2) {
    s32 digit;
    s32 count;

    digit = arg1 / 100;
    count = 2;
    if (digit > 0) {
        arg1 %= 100;
        count = 1;
        arg0->unkC = digit + arg2;
        arg0->unkE |= 0x8000;
        arg0++;
    }
    digit = arg1 / 10;
    if ((digit > 0) || (count != 2)) {
        arg1 %= 10;
        count--;
        arg0->unkC = digit + arg2;
        arg0->unkE |= 0x8000;
        arg0++;
    }
    count--;
    arg0->unkC = arg1 + arg2;
    arg0->unkE |= 0x8000;
    while (count != -1) {
        arg0++;
        count--;
        arg0->unkE &= 0x7FFF;
    }
}

