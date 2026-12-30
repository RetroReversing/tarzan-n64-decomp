#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to clearLatchBit21IfPressed (matched), with its names changed by decompdecomp */
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;

/* If button bit 0x200000 was pressed this frame, clears its latch flag. */ void clearButtonBit21Latch(void) {
    if (buttonsPressed & 0x200000) {
        s32 *latch = &buttonLatchFlags;

        *latch &= 0xFFDFFFFF;
    }
}

