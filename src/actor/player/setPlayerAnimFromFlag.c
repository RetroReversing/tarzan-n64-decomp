#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void setPlayerAnimState(s32);
extern char *playerNode;

/* Picks the player's animation from the flag byte at +0x75: 0x6E when clear, 0x6A when set. */ void setPlayerAnimFromFlag(void) {
    if (*(u8 *)(playerNode + 0x75) == 0) {
        setPlayerAnimState(0x6E);
    } else {
        setPlayerAnimState(0x6A);
    }
}

