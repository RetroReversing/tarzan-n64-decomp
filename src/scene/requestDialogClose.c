#include "common_main.h"

extern u16 dialogInputFlags;
extern u16 dialHoldFlags;

/* Marks the dialog as closing by setting dialog-flag bit 0x8, and also sets the 0x8002 bits in dialogInputFlags. */ void requestDialogClose(void) {
    u16 *dialFlags;

    dialFlags = &dialHoldFlags;
    *dialFlags = *dialFlags | 8;
    dialogInputFlags = dialogInputFlags | 0x8002;
}
