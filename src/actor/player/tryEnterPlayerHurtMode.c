#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern u16 playerMode;
extern u16 playerStateFlags;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern u16 prevPlayerMode;
extern void (*updatePlayerTagReturn[])(void);

/* While a hurt is active, enters the hurt mode and runs its enter handler: mode 8 with invulnerability and flash timers when flag 0x1000 is set, otherwise mode 0xF. Returns 1 while hurt. */ /* While a hurt is active, enters the hurt mode (8, or 0xF when flag 0x1000 is not set), runs that mode's enter handler and arms the invulnerability and flash timers. Returns 1 while hurt. */ s32 tryEnterPlayerHurtMode(void) {
    if (playerHurtActive != 0) {
        if (playerStateFlags & 0x1000) {
            prevPlayerMode = playerMode;
            playerMode = 8;
            updatePlayerTagReturn[0x24 / 4]();
            if (playerInvulnTimer == 0) {
                playerInvulnTimer = 0x3C;
                playerFlashTimer = 0x3C;
            }
            return 1;
        }
        prevPlayerMode = playerMode;
        playerMode = 0xF;
        updatePlayerTagReturn[0x5C / 4]();
        return 1;
    }
    return 0;
}

