#include "common_code_80232010.h"

extern s32 buttonLatchFlags;

/* Clears latch bit 0x100000 (bit 20) in buttonLatchFlags. */
void clearLatchBit20(void) {
    s32 *p = &buttonLatchFlags;
    *p &= 0xFFEFFFFF;
}
