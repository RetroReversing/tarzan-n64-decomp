#include "common_code_80232018_BF808.h"

/* identical to clearLatchBit20 (matched), with its names changed by decompdecomp */
extern s32 buttonLatchFlags;

/* Clears bit 20 of the button latch flags. */ void clearButtonBit20Latch(void) {
    s32 *latchFlags = &buttonLatchFlags;
    *latchFlags &= 0xFFEFFFFF;
}
