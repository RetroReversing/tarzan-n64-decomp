#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Returns the object's flip angle: 0 when the object at +0xC is unset, 0x800 (half a turn) when flag 0x2000 is set, and otherwise 0x800 only when flag bit 0x100 is set. */
s32 getObjectFlipAngle(s32 *object) {
    s32 flags;

    if (object[3] == 0) {
        return 0;
    }
    flags = object[5];
    if (!(flags & 0x2000)) {
        return (flags * 8) & 0x800;
    }
    return 0x800;
}

