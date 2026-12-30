#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Walks the owner's component list (head at +8, next at +8 of each node) and returns the first component whose flags share a bit with the mask and whose low byte matches the tag (any tag if zero), or NULL. */ void *findComponentByTag(void *owner, s32 flagsAndTag) {
    void *comp;
    s32 tag;
    s32 flags;

    comp = *(void **)((s8 *)owner + 8);
    tag = flagsAndTag & 0xFF;
    flagsAndTag = flagsAndTag & ~0xFF;
    while (comp != NULL) {
        flags = *(s32 *)comp;
        if ((flags & flagsAndTag) != 0) {
            if (tag == 0 || (flags & 0xFF) == tag) {
                return comp;
            }
        }
        comp = *(void **)((s8 *)comp + 8);
    }
    return NULL;
}

