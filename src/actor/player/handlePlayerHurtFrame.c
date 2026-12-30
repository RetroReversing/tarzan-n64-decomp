#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern u16 playerMode;
extern u16 playerStateFlags;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern u16 prevPlayerMode;
extern void (*D_802384D4)(void);

static inline void set_mode(s8 mode) {
    u16 prev = playerMode;
    if (prev != mode) {
        s32 m = mode;
        prevPlayerMode = prev;
        playerMode = m;
        D_802384D4();
    }
}

/* Runs one frame of the hurt state: while hurt, enters player mode 8 unless flag 0x2000 is set, and arms the invulnerability and flash timers. Returns 1 while hurt. */ s32 handlePlayerHurtFrame(void) {
    if (playerHurtActive != 0) {
        if (!(playerStateFlags & 0x2000)) {
            set_mode(8);
        }
        if (playerInvulnTimer == 0) {
            playerInvulnTimer = 0x3C;
            playerFlashTimer = 0x3C;
        }
        return 1;
    }
    return 0;
}

