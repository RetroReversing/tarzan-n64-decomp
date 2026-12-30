#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 arcTan2(s32, s32);
s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32);
void * findComponentByTag(void *, s32);
s32 freeActor(void *);
void * getNodeWorldPos(void *, u16, void *);
s32 isActorOutOfBounds(void *);
void * playSfxAt(s32, void **, void *);
void setSequenceIndex(void *, s32);
s32 * spawnActor(s32, s32, s32, u16, u16);
s16 stepActorTrack(void *);
s32 recordHitScore(void *, s32);
u32 randomU32Next(void);
extern s32 angleCosTable;
extern s32 angleSinTable;
extern void *playerAnchorNode;
extern s32 playerNode;

typedef struct { s32 x; s32 y; s32 z; } Vec3i;
typedef struct { s32 pushX; s32 unk4; s32 pushZ; s32 unkC; s32 targetX; s32 unk14; s32 targetZ; } OrbitHit;
typedef struct { char pad0[0x14]; void *seqNode; s32 angle; s32 centerX; char pad20[0x4]; s32 centerZ; s32 mode; s32 radius; s32 hitState; } OrbitState;
typedef struct { char pad0[0x14]; s32 posX; char pad18[0x4]; s32 posZ; char pad20[0x82]; s16 yaw; } OrbitMover;
typedef struct { char pad0[0x38]; OrbitMover *mover; } OrbitOwner;

/* Moves an orbiting enemy around its centre on the angle table: the mover eases toward the orbit point, turns to face it, and pushes the player out of the way. Random sound effects play and spawn effects appear near the player when it is close. */
void updateOrbitingEnemy(OrbitOwner *owner) {
    OrbitHit sp18;
    s32 segmentHit;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_v0_2;
    s32 var_v0;
    OrbitMover *temp_a0_3;
    OrbitMover *temp_a2;
    OrbitMover *temp_a2_2;
    OrbitState *temp_v0;

    temp_v0 = findComponentByTag(owner, 0x10000000);
    if (temp_v0 != NULL) {
        temp_a0 = temp_v0->centerX + ((s32)(temp_v0->radius * *(s16 *)((u8 *)(&angleSinTable) + ((temp_v0->angle & 0xFFF) * 4))) >> 0xC);
        sp18.targetX = temp_a0;
        temp_a1 = temp_v0->centerZ + ((s32)(temp_v0->radius * *(s16 *)((u8 *)(&angleCosTable) + ((temp_v0->angle & 0xFFF) * 4))) >> 0xC);
        sp18.targetZ = temp_a1;
        temp_a2 = owner->mover;
        temp_v0_2 = temp_a2->posX;
        temp_a0_2 = temp_a0 - temp_v0_2;
        temp_a2->posX = temp_v0_2 + (temp_a0_2 >> 4);
        temp_a2_2 = owner->mover;
        temp_a1_2 = temp_a1 - temp_a2->posZ;
        temp_a2_2->posZ = temp_a2_2->posZ + (temp_a1_2 >> 4);
        owner->mover->yaw = (s16)((arcTan2(temp_a0_2, temp_a1_2) + 0x800) & 0xFFF);
        if (temp_v0->mode == 0) {
            temp_v0->angle += 0xA;
        }
        if (temp_v0->mode == 1) {
            temp_v0->angle -= 0xE;
        }
        if (temp_v0->mode == 2) {
            temp_v0->angle -= 8;
        }
        temp_v0->angle &= 0xFFF;
        if (stepActorTrack(owner) != 0) {
            setSequenceIndex(temp_v0->seqNode, 0);
            temp_v0->hitState = 0;
        }
        if (checkSegmentPairCollision(playerNode, 0x200, (s32)owner->mover, 0x200, (s32)&segmentHit, (s32)&sp18.pushX) != 0) {
            *(s32 *)((u8 *)playerNode + 0x14) += sp18.pushX;
            *(s32 *)((u8 *)playerNode + 0x1C) += sp18.pushZ;
            if (temp_v0->hitState == 0) {
                recordHitScore(owner, 0x1008);
                setSequenceIndex(temp_v0->seqNode, 3);
                temp_v0->hitState = 1;
            }
        }
        if ((randomU32Next() & 0x1F) == 0) {
            switch (randomU32Next() & 3) {
            case 1:
                playSfxAt(0x76, NULL, &owner->mover->posX);
                break;
            case 2:
                playSfxAt(0x77, NULL, &owner->mover->posX);
                break;
            case 3:
                playSfxAt(0x78, NULL, &owner->mover->posX);
                break;
            case 4:
                playSfxAt(0x79, NULL, &owner->mover->posX);
                break;
            }
        }
        temp_a0_3 = owner->mover;
        var_v0 = *(s32 *)((u8 *)playerAnchorNode + 8) - temp_a0_3->posX;
        if (var_v0 < 0) {
            var_v0 = ~var_v0 + 1;
        }
        if (var_v0 < 0x800) {
            Vec3i sp40;
            s32 unk50[2]; /* scaffolding: 8 unaccessed bytes at 0x50..0x57 */
            if (getNodeWorldPos(temp_a0_3, 0x400U, &sp40) != NULL) {
                spawnActor(sp40.x, sp40.y, sp40.z, 0x7DU, 0x11U);
            }
            if (getNodeWorldPos(owner->mover, 0x2000U, &sp40) != NULL) {
                spawnActor(sp40.x, sp40.y, sp40.z, 0x7DU, 0x11U);
            }
            if (getNodeWorldPos(owner->mover, 0x4000U, &sp40) != NULL) {
                spawnActor(sp40.x, sp40.y, sp40.z, 0x7DU, 0x11U);
            }
        }
        if (isActorOutOfBounds(owner) != 0) {
            freeActor(owner);
        }
    }
}
