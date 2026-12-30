#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s16 arcTan2(s32, s32);
s32 angleDiff(s16, u16);
extern void *playerAnchorNode;
extern s32 playerHurtActive;
extern void *contactActor;
extern u16 playerTargetHeading;
extern void *D_8019228C;

/* Returns whether the player is turned toward the contact actor (within 0x400 of its target heading), or the hurt flag when there is no contact actor. */ s32 isPlayerFacingContact(void) {
    s16 contactHeading;
    s32 result;

    if (contactActor == NULL) {
        result = playerHurtActive;
    } else {
        contactHeading = arcTan2(*(s32 *)((s8 *)playerAnchorNode + 0x8) - *(s32 *)((s8 *)contactActor + 0x14),
                           *(s32 *)((s8 *)playerAnchorNode + 0x10) - *(s32 *)((s8 *)contactActor + 0x1C));
        arcTan2(*(s32 *)((s8 *)playerAnchorNode + 0x8) - *(s32 *)((s8 *)D_8019228C + 0x0),
                      *(s32 *)((s8 *)playerAnchorNode + 0x10) - *(s32 *)((s8 *)D_8019228C + 0x8));
        result = angleDiff(contactHeading, playerTargetHeading) < 0x400;
    }
    return result;
}
