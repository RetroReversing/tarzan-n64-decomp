#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void clearSlotHandleFields(void *);
/* Resets a slot: sets its id and count to -1 and 0, clears seven {-1, 0} handle pairs at +0x30, clears the flag at +0x68, then calls clearSlotHandleFields on the sub-block at +0x10. */ void initSlotHandles(void *slot) {
    s32 i;
    s32 *handle;

    handle = (s32 *)((s8 *)slot + 0x30);
    *(s32 *)((s8 *)slot + 8) = -1;
    *(s32 *)((s8 *)slot + 0xC) = 0;
    for (i = 0; i < 7; i++) {
        handle[1] = 0;
        handle[0] = -1;
        handle += 2;
    }
    *(s32 *)((s8 *)slot + 0x68) = 0;
    clearSlotHandleFields((s8 *)slot + 0x10);
}

