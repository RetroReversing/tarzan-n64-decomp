#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
s32 isBearingInBackHalf(s32, s32);
void recordHitScore(s32);
extern void (*D_802473D4)(void);
extern void (*D_802473DC)(void);
extern s32 cameraActor;
extern u16 playerInvulnTimer;
extern u16 playerMode;
extern u16 prevPlayerMode;

/* If the player is not in mode 8 and is not invulnerable, records the hit and enters mode 5 or 6 depending on isBearingInBackHalf, running that mode's callback. */ /* If the player is not already in mode 8, 5 or 6 and is not invulnerable, records the hit and enters mode 5 or 6 depending on isBearingInBackHalf, running that mode's callback. */ /* If the player is not already in a hit or knockback mode and not invulnerable, records the hit and switches to mode 5 (camera in front) or mode 6, running the matching reaction callback. */ void triggerPlayerHitReaction(s32 hitInfo) {
    if ((playerMode != 8) && ((playerMode != 5) || (playerMode != 6)) && (playerInvulnTimer == 0)) {
        recordHitScore(hitInfo);
        if (isBearingInBackHalf(cameraActor, hitInfo) != 0) {
            prevPlayerMode = playerMode;
            playerMode = 5;
            D_802473D4();
        } else {
            prevPlayerMode = playerMode;
            playerMode = 6;
            D_802473DC();
        }
    }
}

