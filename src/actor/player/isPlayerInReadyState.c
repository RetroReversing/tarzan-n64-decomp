#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern void *playerNode;

/* Returns 1 when the player node's state word at +0x108 is 2 and its linked object's word at +0x18 is 3, else 0. */ s32 isPlayerInReadyState(void) {

    if (((s32 *)playerNode)[0x108 / 4] == 2 && ((s32 *)((void **)playerNode)[0x10C / 4])[0x18 / 4] == 3) {
        return 1;
    }
    return 0;
}
