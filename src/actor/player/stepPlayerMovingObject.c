#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Sub108 {
    s32 w[0xF];
} Sub108;

typedef struct Hdr {
    u8 pad0[0x54];
    Vec3 m54;
    u8 pad60[0x15];
    u8 m75;
    u8 pad76[0x92];
    Sub108 m108;
} Hdr;

extern Hdr *playerNode;
extern u16 playerTargetHeading;
extern Sub108 playerSavedBlock;
extern Vec3 playerSavedPos;

s32 updateMovingObject(s32, u16, Hdr *);

/* Moves the player's moving object one step (backward at 10 units if the player's reverse flag is set), keeping its saved position and flag bit 2. */ void stepPlayerMovingObject(void) {
    s32 moveSpeed;

    playerSavedBlock = playerNode->m108;
    playerSavedPos = playerNode->m54;
    moveSpeed = 10;
    if (playerNode->m75 != 0) {
        moveSpeed = -10;
    }
    updateMovingObject(moveSpeed, playerTargetHeading, playerNode);
    moveSpeed = playerNode->m108.w[0xD] & 2;
    playerNode->m54 = playerSavedPos;
    playerNode->m108 = playerSavedBlock;
    playerNode->m108.w[0xD] = (playerNode->m108.w[0xD] & ~2) | moveSpeed;
}

