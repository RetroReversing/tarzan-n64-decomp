#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern u16 playerHurtType;
extern void *playerNode;

/* Clears the player node's flag at 0x70 for hurt types 1, 2 and 3; other hurt types leave it unchanged. */ void clearPlayerHurtFlag(void) {
    switch (playerHurtType) {
    case 1:
        *(s32 *)((s8 *)playerNode + 0x70) = 0;
    case 3:
        *(s32 *)((s8 *)playerNode + 0x70) = 0;
        return;
    case 2:
        *(s32 *)((s8 *)playerNode + 0x70) = 0;
        return;
    }
}

