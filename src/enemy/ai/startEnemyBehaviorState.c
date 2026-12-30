#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

u32 Rand_Range(u32);
void attachToOwner(void *);
s32 getFloorDistance(void *);
void *initTaggedComponent(s32, void *);
void *playSfxAt(s32, void **, void *);
void setSequenceIndex(void *, s32);
void *spawnComponent(void *, s32, s32);
void steerActorMotion(char *, s32);
s16 stepActorTrack(void *);
extern s32 assetBlockBase;
extern M2C_UNK initEnemyActorWithList;

/* Gives a newly spawned enemy its behavior component. Sets the init pointer, then for behavior state 0, 1 or 2 picks the sequence, a random timer of 2 to 13 frames, the asset and the floor placement; state 1 and 2 also attach the enemy to its owner. Plays a sound when the parent's kind is 1. */
void startEnemyBehaviorState(s8 *enemy) {
    void *stateComp;
    void *parentNode;
    void *behavior;
    void *childNode;

    stateComp = spawnComponent(enemy, 0x1C, 0x10000000);
    if (stateComp == NULL) {
        return;
    }
    M2C_FIELD(stateComp, void **, 0x18) = initTaggedComponent((s32)enemy, (u8 *)&initEnemyActorWithList + 0x60);
    parentNode = M2C_FIELD(enemy, void **, 0x34);
    if (parentNode == NULL) {
        return;
    }
    behavior = M2C_FIELD(parentNode, void **, 0x10);
    if (M2C_FIELD(behavior, s32 *, 0xC) == 1) {
        childNode = M2C_FIELD(enemy, void **, 0x38);
        playSfxAt(0x27, (u8 *)childNode + 0x104, (u8 *)childNode + 0x14);
    }
    switch (M2C_FIELD(behavior, u32 *, 4)) {
    case 0:
        M2C_FIELD(stateComp, s32 *, 0x14) = 0;
        setSequenceIndex(M2C_FIELD(stateComp, void **, 0x18), 0);
        stepActorTrack(enemy);
        M2C_FIELD(M2C_FIELD(stateComp, void **, 0x18), s16 *, 0x16) = Rand_Range(0xC);
        if (M2C_FIELD(M2C_FIELD(stateComp, void **, 0x18), s16 *, 0x16) < 2) {
            M2C_FIELD(M2C_FIELD(stateComp, void **, 0x18), s16 *, 0x16) += 2;
        }
        M2C_FIELD(M2C_FIELD(enemy, void **, 0x38), s32 *, 0x10) = assetBlockBase + 0x1BD8;
        M2C_FIELD(stateComp, s32 *, 0xC) = 0;
        steerActorMotion(enemy, 0);
        M2C_FIELD(M2C_FIELD(enemy, void **, 0x38), s32 *, 0x18) += getFloorDistance(M2C_FIELD(enemy, void **, 0x38));
        M2C_FIELD(M2C_FIELD(enemy, void **, 0x38), s32 *, 0x6C) = -0x40;
        M2C_FIELD(M2C_FIELD(enemy, void **, 0x38), s16 *, 0xA6) = 0;
        M2C_FIELD(stateComp, s32 *, 0x10) = 0x2D;
        break;
    case 1:
        M2C_FIELD(stateComp, s32 *, 0x14) = 1;
        M2C_FIELD(stateComp, s32 *, 0x10) = 0x3C;
        setSequenceIndex(M2C_FIELD(stateComp, void **, 0x18), 3);
        stepActorTrack(enemy);
        M2C_FIELD(M2C_FIELD(stateComp, void **, 0x18), s16 *, 0x16) = Rand_Range(0xC);
        if (M2C_FIELD(M2C_FIELD(stateComp, void **, 0x18), s16 *, 0x16) < 2) {
            M2C_FIELD(M2C_FIELD(stateComp, void **, 0x18), s16 *, 0x16) += 2;
        }
        M2C_FIELD(M2C_FIELD(enemy, void **, 0x38), s32 *, 0x10) = assetBlockBase + 0xB64;
        attachToOwner(M2C_FIELD(enemy, void **, 0x38));
        M2C_FIELD(stateComp, s32 *, 0xC) = 4;
        steerActorMotion(enemy, 0);
        M2C_FIELD(M2C_FIELD(enemy, void **, 0x38), s32 *, 0x18) += getFloorDistance(M2C_FIELD(enemy, void **, 0x38));
        M2C_FIELD(M2C_FIELD(enemy, void **, 0x38), s32 *, 0x6C) = -0x40;
        M2C_FIELD(M2C_FIELD(enemy, void **, 0x38), s16 *, 0xA6) = 0;
        break;
    case 2:
        M2C_FIELD(stateComp, s32 *, 0x14) = 2;
        M2C_FIELD(stateComp, s32 *, 0x10) = 0x3C;
        setSequenceIndex(M2C_FIELD(stateComp, void **, 0x18), 4);
        stepActorTrack(enemy);
        M2C_FIELD(M2C_FIELD(stateComp, void **, 0x18), s16 *, 0x16) = Rand_Range(0xC);
        if (M2C_FIELD(M2C_FIELD(stateComp, void **, 0x18), s16 *, 0x16) < 2) {
            M2C_FIELD(M2C_FIELD(stateComp, void **, 0x18), s16 *, 0x16) += 2;
        }
        M2C_FIELD(M2C_FIELD(enemy, void **, 0x38), s32 *, 0x10) = assetBlockBase + 0x654;
        attachToOwner(M2C_FIELD(enemy, void **, 0x38));
        M2C_FIELD(stateComp, s32 *, 0xC) = 4;
        steerActorMotion(enemy, 0);
        M2C_FIELD(M2C_FIELD(enemy, void **, 0x38), s32 *, 0x18) += getFloorDistance(M2C_FIELD(enemy, void **, 0x38));
        M2C_FIELD(M2C_FIELD(enemy, void **, 0x38), s32 *, 0x6C) = -0x40;
        M2C_FIELD(M2C_FIELD(enemy, void **, 0x38), s16 *, 0xA6) = 0;
        break;
    }
}
