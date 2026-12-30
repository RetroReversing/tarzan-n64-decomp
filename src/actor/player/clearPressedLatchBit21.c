#include "common_code_80232018_B42F8.h"

/* identical to clearLatchBit21IfPressed (matched), with its names changed by decompdecomp */
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;

/* Clears latch bit 0x200000 in buttonLatchFlags while the matching button bit is held in buttonsPressed. */ void clearPressedLatchBit21(void) {
    if (buttonsPressed & 0x200000) {
        s32 *latchFlagsPtr = &buttonLatchFlags;

        *latchFlagsPtr &= 0xFFDFFFFF;
    }
}
