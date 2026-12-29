#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern void *findComponentByTag(void *, s32);

/* Steps an actor's bounce component: applies its velocity and drift to the owner's position, and when the owner drops to the floor level, reflects the bounce (halved if the damping flag is set) and reports whether a bounce happened. */ s32 updateBounceComponent(void *actor) {
    s32 floorY;
    s32 posY;
    s32 hasBounced;
    s32 overshoot;
    s32 newBounceVel;
    char *owner;
    char *ownerB;
    char *ownerC;
    char *ownerD;
    char *bounce;

    bounce = findComponentByTag(actor, 0x20000000);
    if (bounce == 0) {
        return 0;
    }
    if (*(s32 *)(bounce + 0x10) == 0) {
        *(s32 *)(bounce + 0x5C) = 0;
        *(s32 *)(bounce + 0x10) = 1;
        *(s32 *)(bounce + 0x20) = *(s32 *)(bounce + 0x18);
    }
    *(s32 *)(bounce + 0x48) = 0;
    owner = *(char **)(actor + 0x38);
    *(s32 *)(owner + 0x18) -= *(s32 *)(bounce + 0x20);
    *(s32 *)(bounce + 0x20) -= *(s32 *)(bounce + 0xC);
    ownerB = *(char **)(actor + 0x38);
    *(s32 *)(ownerB + 0x14) += *(s32 *)(bounce + 0x40);
    ownerC = *(char **)(actor + 0x38);
    *(s32 *)(ownerC + 0x1C) += *(s32 *)(bounce + 0x44);
    *(s32 *)(bounce + 0x5C) += 1;
    ownerD = *(char **)(actor + 0x38);
    floorY = *(s32 *)(bounce + 0x24);
    posY = *(s32 *)(ownerD + 0x18);
    if (posY >= floorY) {
        overshoot = posY - floorY;
        if (overshoot < 0) {
            overshoot = -overshoot;
        }
        *(s32 *)(ownerD + 0x18) = posY - overshoot;
        if (*(s32 *)(bounce + 0x2C) != 0) {
            newBounceVel = *(s32 *)(bounce + 0x18) >> 1;
            *(s32 *)(bounce + 0x18) = newBounceVel;
        } else {
            newBounceVel = *(s32 *)(bounce + 0x18);
        }
        *(s32 *)(bounce + 0x20) = newBounceVel;
        *(s32 *)(bounce + 0x48) = 1;
    }
    hasBounced = *(s32 *)(bounce + 0x48);
    return hasBounced;
}

