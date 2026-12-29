#include "common_code_80232018_B42F8.h"

/* identical to clearLatchBit20 (matched), with its names changed by decompdecomp */
extern s32 buttonLatchFlags;

/* Clears bit 0x00100000 in buttonLatchFlags; called through a table. */ void clearButtonLatchBit20(void) {
    s32 *p = &buttonLatchFlags;
    *p &= 0xFFEFFFFF;
}
