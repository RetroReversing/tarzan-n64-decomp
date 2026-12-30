#include "common.h"

/* identical to alertEnemyOnTrigger (matched), with its names changed by decompdecomp */
u32 Rand_Range(u32);
void *findComponentByTag(void *arg0, s32 arg1);
s32 setSequenceIndex(void *, s32);
s32 getPositionDistance(void *, s32);
s32 playSfxAt(s32, void *, void *);
extern s32 playerAnchorNode;

/* Fires once when the player reaches a trigger actor. The enemy takes an alert state chosen by its kind, the trigger's sequence is reset, a random wait and countdown are set, and one of three alert sounds plays. Does nothing if the trigger already fired or is out of range. */
void func_80244A48_code_80240000_122360(void *trigger, void *enemy) {
    void *range;
    void *seqComp;
    s32 sfxId;
    u32 roll;

    if (*(u16 *) ((char *) trigger + 0x4A) & 0x40) {
        return;
    }
    range = findComponentByTag(trigger, 0x10000000);
    if (range == NULL) {
        return;
    }
    if (getPositionDistance((char *) enemy + 0xC, playerAnchorNode) >= *(s32 *) ((char *) range + 0x1C)) {
        return;
    }
    seqComp = findComponentByTag(trigger, 0x400);
    if (seqComp == NULL) {
        return;
    }
    switch (*(u16 *) ((char *) range + 0x20)) {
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
    setSequenceIndex(seqComp, 0);
    *(s16 *) ((char *) range + 0x10) = Rand_Range(0xF);
    *(s16 *) ((char *) range + 0x12) = Rand_Range(4) + 1;
    *(s16 *) ((char *) range + 0x14) = 0x28;
    *(s16 *) ((char *) trigger + 0x48) = 5;
    roll = Rand_Range(3);
    switch (roll) {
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
    playSfxAt(sfxId, (char *) enemy + 0x104, (char *) enemy + 0x14);
}
