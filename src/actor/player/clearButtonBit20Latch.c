#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to clearLatchBit20 (matched), with its names changed by decompdecomp */
extern s32 buttonLatchFlags;

/* Clears bit 20 of the button latch flags. */ void clearButtonBit20Latch(void) {
    s32 *latchFlags = &buttonLatchFlags;
    *latchFlags &= 0xFFEFFFFF;
}

