#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern u16 D_800DD22C;
extern u16 dialHoldFlags;

/* Marks the dialog as closing by setting dialog-flag bit 0x8, and also sets the 0x8002 bits in D_800DD22C. */ void requestDialogClose(void) {
    u16 *dialFlags;

    dialFlags = &dialHoldFlags;
    *dialFlags = *dialFlags | 8;
    D_800DD22C = D_800DD22C | 0x8002;
}

