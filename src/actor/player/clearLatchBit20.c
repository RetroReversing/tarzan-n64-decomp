#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonLatchFlags;

/* Clears latch bit 0x100000 (bit 20) in buttonLatchFlags. */
void clearLatchBit20(void) {
    s32 *p = &buttonLatchFlags;
    *p &= 0xFFEFFFFF;
}

