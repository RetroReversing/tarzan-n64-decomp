#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;

/* Clears latch bit 0x200000 in buttonLatchFlags while the matching button bit is held in buttonsPressed. */ void clearLatchBit21IfPressed(void) {
    if (buttonsPressed & 0x200000) {
        s32 *latchFlagsPtr = &buttonLatchFlags;

        *latchFlagsPtr &= 0xFFDFFFFF;
    }
}

