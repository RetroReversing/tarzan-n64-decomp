#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Walks the heap block list from block and returns the next block whose in-use flag is clear, or NULL at the end. */
void *findNextFreeBlock(void *block) {
    s32 sizeWords;
    u8 *cur;

    cur = block;
    for (;;) {
        sizeWords = *(s32 *)(cur + 8);
        if (sizeWords == 0) {
            return NULL;
        }
        cur = cur + ((sizeWords * 4) + 0x20);
        if (*(s32 *)(cur + 4) == 0) {
            return cur;
        }
    }
}
