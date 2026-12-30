#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern u8 *playerNode;
void initSwingPlayerState(void);

/* Starts a swing, then sets the 0x800 flag in the player node's +0xA2 halfword. */ void startSwingWithFlag(void) {
    initSwingPlayerState();
    *(u16 *)(playerNode + 0xA2) = 0x800;
}

