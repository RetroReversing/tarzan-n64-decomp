#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Returns the first word of the data block linked from owner+0xC (found at node+8+8), or 0 if either link is missing. */ s32 getLinkedDataWord(void *owner) {
    void *node;
    s32 *data;

    node = *(void **)((s8 *)owner + 0xC);
    if (node != NULL) {
        data = (s32 *)((s8 *)node + (*(s32 *)((s8 *)node + 8) + 8));
        if (data != NULL) {
            return *data;
        }
    }
    return 0;
}

