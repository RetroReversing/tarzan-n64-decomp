#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* Writes a value from 0 to 999 as three ASCII digit characters into a buffer. */ void formatThreeDigits(s32 value, s8 *digits) {
    s32 hundreds = value / 100;
    s32 remainder = value % 100;
    s32 tens = remainder / 10;
    s32 ones = remainder % 10;

    digits[0] = hundreds + '0';
    tens += '0';
    ones += '0';
    digits[1] = tens;
    digits[2] = ones;
}

