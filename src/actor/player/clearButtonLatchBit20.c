#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to clearLatchBit20 (matched), with its names changed by decompdecomp */
extern s32 buttonLatchFlags;

/* Clears bit 0x00100000 in buttonLatchFlags; called through a table. */ void clearButtonLatchBit20(void) {
    s32 *p = &buttonLatchFlags;
    *p &= 0xFFEFFFFF;
}

