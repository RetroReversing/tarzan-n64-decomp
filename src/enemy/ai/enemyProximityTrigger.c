#include "common_code_80240000_F2B90.h"

u32 Rand_Range(u32);
void *findComponentByTag(void *arg0, s32 arg1);
s32 setSequenceIndex(void *, s32);
s32 getPositionDistance(void *, s32);
s32 playSfxAt(s32, void *, void *);
extern s32 playerAnchorNode;

/* Trigger callback for an enemy. Once the player comes within the trigger's range, the enemy is marked as triggered,
 * its action mode is picked from the trigger's kind, and a random alert sound plays. Does nothing if already triggered. */
void enemyProximityTrigger(void *enemy, void *component) {
    TaggedNode *trigger;
    TaggedNode *sequencer;
    s32 soundId;
    u32 roll;

    if (*(u16 *) ((char *) enemy + 0x4A) & 0x40) {
        return;
    }
    trigger = findComponentByTag(enemy, 0x10000000);
    if (trigger == NULL) {
        return;
    }
    if (getPositionDistance((char *) component + 0xC, playerAnchorNode) >= trigger->range) {
        return;
    }
    sequencer = findComponentByTag(enemy, 0x400);
    if (sequencer == NULL) {
        return;
    }
    switch (trigger->kind) {
    case 4:
        *(s32 *) ((char *) component + 0x70) = 1;
        break;
    case 1:
    case 3:
    case 6:
        *(s32 *) ((char *) component + 0x70) = 2;
        break;
    case 7:
        *(s32 *) ((char *) component + 0x70) = 3;
        break;
    case 0:
    case 2:
    case 5:
        *(s32 *) ((char *) component + 0x70) = 0;
        break;
    }
    *(u16 *) ((char *) enemy + 0x4A) |= 0x40;
    setSequenceIndex(sequencer, 0);
    trigger->phaseOffset = Rand_Range(0xF);
    trigger->repeatCount = Rand_Range(4) + 1;
    trigger->holdTimer = 0x28;
    *(s16 *) ((char *) enemy + 0x48) = 5;
    roll = Rand_Range(3);
    switch (roll) {
    case 1:
        soundId = 0x46;
        break;
    case 0:
        soundId = 0x45;
        break;
    case 2:
        soundId = 0x47;
        break;
    default:
        return;
    }
    playSfxAt(soundId, (char *) component + 0x104, (char *) component + 0x14);
}
