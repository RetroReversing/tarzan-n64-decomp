#include "common.h"

/* identical to alertEnemyOnTrigger (matched), with its names changed by decompdecomp */
u32 Rand_Range(u32);
void *findComponentByTag(void *arg0, s32 arg1);
s32 setSequenceIndex(void *, s32);
s32 getPositionDistance(void *, s32);
s32 playSfxAt(s32, void *, void *);
extern s32 playerAnchorNode;

/* Fires once when the player reaches a trigger actor. The enemy takes an alert state chosen by its kind, the trigger's sequence is reset, a random wait and countdown are set, and one of three alert sounds plays. Does nothing if the trigger already fired or is out of range. */
/* Fires once when the player reaches a trigger actor: sets the enemy alert state from the trigger's kind, resets the trigger's sequence, sets a random wait and countdown, and plays one of three alert sounds. Does nothing if the trigger already fired or the player is out of range. */ void alertEnemyOnTriggerAlt5(void *trigger, void *enemy) {
    void *alertComp;
    void *sequenceComp;
    s32 alertSfxId;
    u32 soundRoll;

    if (*(u16 *) ((char *) trigger + 0x4A) & 0x40) {
        return;
    }
    alertComp = findComponentByTag(trigger, 0x10000000);
    if (alertComp == NULL) {
        return;
    }
    if (getPositionDistance((char *) enemy + 0xC, playerAnchorNode) >= *(s32 *) ((char *) alertComp + 0x1C)) {
        return;
    }
    sequenceComp = findComponentByTag(trigger, 0x400);
    if (sequenceComp == NULL) {
        return;
    }
    switch (*(u16 *) ((char *) alertComp + 0x20)) {
    case 4:
        *(s32 *) ((char *) enemy + 0x70) = 1;
        break;
    case 1:
    case 3:
    case 6:
        *(s32 *) ((char *) enemy + 0x70) = 2;
        break;
    case 7:
        *(s32 *) ((char *) enemy + 0x70) = 3;
        break;
    case 0:
    case 2:
    case 5:
        *(s32 *) ((char *) enemy + 0x70) = 0;
        break;
    }
    *(u16 *) ((char *) trigger + 0x4A) |= 0x40;
    setSequenceIndex(sequenceComp, 0);
    *(s16 *) ((char *) alertComp + 0x10) = Rand_Range(0xF);
    *(s16 *) ((char *) alertComp + 0x12) = Rand_Range(4) + 1;
    *(s16 *) ((char *) alertComp + 0x14) = 0x28;
    *(s16 *) ((char *) trigger + 0x48) = 5;
    soundRoll = Rand_Range(3);
    switch (soundRoll) {
    case 1:
        alertSfxId = 0x46;
        break;
    case 0:
        alertSfxId = 0x45;
        break;
    case 2:
        alertSfxId = 0x47;
        break;
    default:
        return;
    }
    playSfxAt(alertSfxId, (char *) enemy + 0x104, (char *) enemy + 0x14);
}
