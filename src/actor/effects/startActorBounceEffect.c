#include "common_code_80240000_109C50.h"

u32 Rand_Range(u32);
void *findComponentByTag(void *arg0, s32 arg1);
s32 setSequenceIndex(void *, s32);
s32 getPositionDistance(void *, s32);
s32 playSfxAt(s32, void *, void *);
extern s32 playerAnchorNode;

/* Starts the bounce effect when the owner is near the actor's bounce component and the actor is not already bouncing: picks the owner's state from the bounce type, sets the bounce flag, sets random bounce timing, and plays one of three bounce sounds. */
void startActorBounceEffect(void *actor, void *owner) {
    void *bounceComp;
    void *sequenceComp;
    s32 sfxId;
    u32 sfxPick;

    if (*(u16 *) ((char *) actor + 0x4A) & 0x40) {
        return;
    }
    bounceComp = findComponentByTag(actor, 0x10000000);
    if (bounceComp == NULL) {
        return;
    }
    if (getPositionDistance((char *) owner + 0xC, playerAnchorNode) >= *(s32 *) ((char *) bounceComp + 0x1C)) {
        return;
    }
    sequenceComp = findComponentByTag(actor, 0x400);
    if (sequenceComp == NULL) {
        return;
    }
    switch (*(u16 *) ((char *) bounceComp + 0x20)) {
    case 4:
        *(s32 *) ((char *) owner + 0x70) = 1;
        break;
    case 1:
    case 3:
    case 6:
        *(s32 *) ((char *) owner + 0x70) = 2;
        break;
    case 7:
        *(s32 *) ((char *) owner + 0x70) = 3;
        break;
    case 0:
    case 2:
    case 5:
        *(s32 *) ((char *) owner + 0x70) = 0;
        break;
    }
    *(u16 *) ((char *) actor + 0x4A) |= 0x40;
    setSequenceIndex(sequenceComp, 0);
    *(s16 *) ((char *) bounceComp + 0x10) = Rand_Range(0xF);
    *(s16 *) ((char *) bounceComp + 0x12) = Rand_Range(4) + 1;
    *(s16 *) ((char *) bounceComp + 0x14) = 0x28;
    *(s16 *) ((char *) actor + 0x48) = 5;
    sfxPick = Rand_Range(3);
    switch (sfxPick) {
    case 1:
        sfxId = 0x46;
        break;
    case 0:
        sfxId = 0x45;
        break;
    case 2:
        sfxId = 0x47;
        break;
    default:
        return;
    }
    playSfxAt(sfxId, (char *) owner + 0x104, (char *) owner + 0x14);
}
