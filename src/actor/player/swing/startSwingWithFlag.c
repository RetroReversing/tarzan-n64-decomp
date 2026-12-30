#include "common.h"

extern u8 *playerNode;
void initSwingPlayerState(void);

/* Starts a swing, then sets the 0x800 flag in the player node's +0xA2 halfword. */ void startSwingWithFlag(void) {
    initSwingPlayerState();
    *(u16 *)(playerNode + 0xA2) = 0x800;
}
