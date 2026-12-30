#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
u16 *getBlockEntry(void *arg0);
extern s32 frameCounter;
/* Returns the block's table entry unless it is locked (flag 0x8) or skipped on this frame's parity (flag 0x2); NULL otherwise. */
u16 *getCompactableEntry(void *block) {
    u16 *entry;
    u16 flags;

    entry = getBlockEntry(block);
    if (entry != NULL) {
        flags = *entry;
        if (flags & 8) {
            return NULL;
        }
        if ((flags & 2) && (flags & 1) == (frameCounter & 1)) {
            return NULL;
        }
    }
    return entry;
}
