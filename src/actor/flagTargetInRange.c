#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 getObjectHorizontalDistance(s32, s32);
extern u16 dialogInputFlags;
extern s32 playerAnchorNode;

/* If the trigger has a target and it is closer to the player anchor than the trigger's range, sets the 0x8001 flag bits in dialogInputFlags. */ void flagTargetInRange(void *trigger) {
    s32 target;
    u16 *flagPtr;

    target = *(s32 *)((s8 *)trigger + 0x38);
    if ((target != 0) && (getObjectHorizontalDistance(target + 0xC, playerAnchorNode) < *(s32 *)((s8 *)trigger + 0x4C))) {
        flagPtr = &dialogInputFlags;
        *flagPtr |= 0x8001;
    }
}

