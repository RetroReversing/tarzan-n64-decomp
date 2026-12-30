#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 angleDiff(s32, s32);
s16 arcTan2(s32, s32);
void updateMovingObject(s32, s32, void *);
extern void *playerNode;
extern void *playerAnchorNode;
extern void *contactActor;
extern u16 targetMode;
extern u16 playerTargetHeading;
extern s32 playerHitDepth;

/* While the player is not in its own motion and is in mode 2 with a contact actor, turns the player's move amount to steer toward the contact (flipping it when it faces away) and applies it. Returns the steer amount, or 0. */
s32 steerPlayerTowardContact(void) {
    s32 steer;
    s16 contactHeading;

    if (*(s32 *)((s8 *)playerNode + 0x60) == 0) {
        if ((targetMode == 2) && (contactActor != NULL)) {
            if (playerHitDepth != 0x7FFFFFFF) {
                contactHeading = arcTan2(*(s32 *)((s8 *)playerAnchorNode + 0x8) - *(s32 *)((s8 *)contactActor + 0x14), *(s32 *)((s8 *)playerAnchorNode + 0x10) - *(s32 *)((s8 *)contactActor + 0x1C));
                steer = playerHitDepth + 2;
                if (angleDiff(contactHeading, playerTargetHeading) < 0x400) {
                    steer = ~steer + 1;
                }
                if (*(u8 *)((s8 *)playerNode + 0x75) != 0) {
                    steer = ~steer + 1;
                }
                updateMovingObject(steer, 0, playerNode);
                return steer;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

