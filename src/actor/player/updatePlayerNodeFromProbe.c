#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0x14];
    Vec3i pos;
    u8 pad20[0x55];
    u8 f75;
} S_C8;

typedef struct {
    u8 pad0[0x4];
    s16 f4;
} S_Hit;

void updateMovingObject(s32, s32, S_C8 *, S_Hit *);
S_Hit *getNodeWorldPos(S_C8 *, s32, Vec3i *);
void applyPlayerStateChange(void);

extern s8 selectedEntryIndex;
extern S_C8 *playerNode;
extern Vec3i playerProbePos;

/* Snaps the player node to its probed world position, moves it by the probe's offset (reversed when the node's facing flag is clear), and applies the state change for probe mode 0xB. */ void updatePlayerNodeFromProbe(void) {
    S_Hit *hit;
    s32 moveDelta;

    hit = getNodeWorldPos(playerNode, 0x40, &playerProbePos);
    if (hit != NULL) {
        playerNode->pos = playerProbePos;
        moveDelta = hit->f4;
        if (playerNode->f75 == 0) {
            moveDelta = ~moveDelta + 1;
        }
        updateMovingObject(moveDelta, 0, playerNode, hit);
        if (selectedEntryIndex == 0xB) {
            applyPlayerStateChange();
        }
    }
}

