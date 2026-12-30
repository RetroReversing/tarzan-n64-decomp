#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s32 *quadBlockTable;

/* Releases a quad block entry: clears its slot in quadBlockTable and zeroes the block's flag word if it is set. */ void releaseQuadBlockEntry(void *entry) {
    s32 *block;
    s32 handle;
    u32 offset;

    offset = *(u32 *)((u8 *)entry + 0x24) >> 8;
    if (*(u16 *)((u8 *)entry + 0x24 + offset) == 0x1F) {
        handle = *(s32 *)entry;
        if (handle != 0) {
            block = (s32 *)((s32 *)quadBlockTable)[handle];
            if ((block != NULL) & (~(s32)block != 0)) {
                *block = 0;
            }
            ((s32 *)quadBlockTable)[*(s32 *)entry] = 0;
            *(s32 *)entry = 0;
        }
    }
}

