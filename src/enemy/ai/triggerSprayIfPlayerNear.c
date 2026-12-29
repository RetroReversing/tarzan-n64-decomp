#include "common_code_80240008.h"

u32 Rand_Range(u32);
void *findComponentByTag(void *arg0, s32 arg1);
s32 setSequenceIndex(void *, s32);
s32 getPositionDistance(void *, s32);
s32 playSfxAt(s32, void *, void *);
extern s32 playerAnchorNode;

typedef struct {
    char pad0[0x48];
    s16 sprayState48;
    u16 flags4A;
} SprayActor;
typedef struct {
    char pad0[0x10];
    s16 timerA;
    s16 timerB;
    s16 timerC;
    char pad16[0x6];
    s32 rangeLimit1C;
    u16 kind20;
} SprayTimer;

/* Starts a spray when the player is close enough: does nothing if the actor has already sprayed (flag 0x40), otherwise sets the spray variant from the timer component's kind, starts the spray sequence, re-arms the timers at random, and plays one of three spray sounds. */
void triggerSprayIfPlayerNear(void *arg0, void *arg1) {
    SprayTimer *sprayTimer;
    void *sequence;
    s32 sfxId;
    u32 sfxRoll;

    if (((SprayActor *) arg0)->flags4A & 0x40) {
        return;
    }
    sprayTimer = findComponentByTag(arg0, 0x10000000);
    if (sprayTimer == NULL) {
        return;
    }
    if (getPositionDistance((char *) arg1 + 0xC, playerAnchorNode) >= sprayTimer->rangeLimit1C) {
        return;
    }
    sequence = findComponentByTag(arg0, 0x400);
    if (sequence == NULL) {
        return;
    }
    switch (sprayTimer->kind20) {
    case 4:
        *(s32 *) ((char *) arg1 + 0x70) = 1;
        break;
    case 1:
    case 3:
    case 6:
        *(s32 *) ((char *) arg1 + 0x70) = 2;
        break;
    case 7:
        *(s32 *) ((char *) arg1 + 0x70) = 3;
        break;
    case 0:
    case 2:
    case 5:
        *(s32 *) ((char *) arg1 + 0x70) = 0;
        break;
    }
    ((SprayActor *) arg0)->flags4A |= 0x40;
    setSequenceIndex(sequence, 0);
    sprayTimer->timerA = Rand_Range(0xF);
    sprayTimer->timerB = Rand_Range(4) + 1;
    sprayTimer->timerC = 0x28;
    ((SprayActor *) arg0)->sprayState48 = 5;
    sfxRoll = Rand_Range(3);
    switch (sfxRoll) {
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
    playSfxAt(sfxId, (char *) arg1 + 0x104, (char *) arg1 + 0x14);
}
