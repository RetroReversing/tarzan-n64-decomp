#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern u16 dialHoldFlags;

/* Sets or clears the 0x800 hold bit in dialHoldFlags, leaving the other bits alone. */ void setDialHoldFlag(s32 enable) {
    u16 *flagsPtr = &dialHoldFlags;
    u32 flags;

    flags = *flagsPtr & 0xF7FF;
    *flagsPtr = flags;
    if (enable != 0) {
        flags |= 0x800;
    }
    *flagsPtr = flags;
}

