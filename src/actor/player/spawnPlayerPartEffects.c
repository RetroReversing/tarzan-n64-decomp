#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 getNodeWorldPos(s32, s32, s32 *);
void *spawnActor(s32, s32, s32, s32, s32);
extern s32 playerNode;
extern void *playerAnchorNode;

#define FLD(p, T, off) (*(T *)((u8 *)(p) + (off)))

/* Spawns two effect actors at the player's anchor for each of the four part nodes that report a world position. */ void spawnPlayerPartEffects(void) {
    volatile s32 nodePos;
    volatile s32 pad;
    volatile s32 nodeAux;

    if (getNodeWorldPos(playerNode, 0x100, (s32 *)&nodePos) != 0) {
        spawnActor(nodePos, FLD(playerAnchorNode, s32, 0xC), nodeAux, 0x7C, 0x11);
        spawnActor(nodePos, FLD(playerAnchorNode, s32, 0xC), nodeAux, 0x7D, 0x11);
    }
    if (getNodeWorldPos(playerNode, 0x200, (s32 *)&nodePos) != 0) {
        spawnActor(nodePos, FLD(playerAnchorNode, s32, 0xC), nodeAux, 0x7C, 0x11);
        spawnActor(nodePos, FLD(playerAnchorNode, s32, 0xC), nodeAux, 0x7D, 0x11);
    }
    if (getNodeWorldPos(playerNode, 0x400, (s32 *)&nodePos) != 0) {
        spawnActor(nodePos, FLD(playerAnchorNode, s32, 0xC), nodeAux, 0x7C, 0x11);
        spawnActor(nodePos, FLD(playerAnchorNode, s32, 0xC), nodeAux, 0x7D, 0x11);
    }
    if (getNodeWorldPos(playerNode, 0x800, (s32 *)&nodePos) != 0) {
        spawnActor(nodePos, FLD(playerAnchorNode, s32, 0xC), nodeAux, 0x7C, 0x11);
        spawnActor(nodePos, FLD(playerAnchorNode, s32, 0xC), nodeAux, 0x7D, 0x11);
    }
}

