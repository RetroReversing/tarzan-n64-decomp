#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 tryEnterMode34OnHold(void);
void startPlayerAnim(s32 animId);
extern char *playerNode;

/* Enters the hold mode if it can, otherwise starts the rest or hold animation: 0x6E when the
 * byte at playerNode+0x75 is clear, else 0x6A. */
void startRestOrHoldAnim(void) {
    if ((tryEnterMode34OnHold()) != 0) {
        return;
    }
    if (*(u8 *)(playerNode + 0x75) == 0) {
        startPlayerAnim(0x6E);
    } else {
        startPlayerAnim(0x6A);
    }
}
