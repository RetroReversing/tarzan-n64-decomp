#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern u16 playerHurtType;
extern void *playerNode;
extern u16 collectedFlags;

/* Sets the player node's +0x70 hurt value from the hurt type, using the 0x10 collected flag to choose between the two non-zero results. */ void updatePlayerHurtState(void) {
    switch (playerHurtType) {
    case 1:
        if (collectedFlags & 0x10) {
            *(s32 *)((s8 *)playerNode + 0x70) = playerHurtType;
            return;
        }
    case 3:
        *(s32 *)((s8 *)playerNode + 0x70) = 0;
        return;
    case 2:
        if (collectedFlags & 0x10) {
            *(s32 *)((s8 *)playerNode + 0x70) = 1;
            return;
        }
        *(s32 *)((s8 *)playerNode + 0x70) = 0;
        return;
    }
}
