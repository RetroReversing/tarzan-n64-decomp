#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    u8 *dst;
    u8 *src;
    s32 unk8;
    s32 size;
} EDL;

/* Copies an EDL block's payload (which starts 0xC bytes into the source) to its destination.
 * Copies backwards when the destination lies inside the source range, so overlapping moves stay correct. */
void copyEdlPayload(EDL *block) {
    u8 *dest = block->dst;
    u8 *source = block->src + 0xC;
    s32 count = block->size;

    if (source >= dest || dest >= source + count) {
        while (--count != -1) {
            *dest++ = *source++;
        }
    } else {
        dest += count - 1;
        source += count - 1;
        while (--count != -1) {
            *dest-- = *source--;
        }
    }
}

