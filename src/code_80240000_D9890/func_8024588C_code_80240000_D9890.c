#include "common.h"

/* identical to updateTurretAttack (matched), with its names changed by decompdecomp */
u32 Rand_Range(u32);
void *spawnComponent(void *, s32, s32);
void *findComponentByTag(void *, s32);
void updateMirroredComponent(void *, s32);
void explodeActor(void *, s32);
u32 isTargetBehindActor(void *, void *);
s32 playSfxAt(s32, s32, void *);
s32 getNodeWorldPos(void *, s32, s32 *);
void *spawnActor(s32, s32, s32, s32, s32);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 setSequenceIndex(void *, s32);
s16 stepActorTrack(void *);
s32 checkActorHitBoxes(void *);
s32 applyActorCommand(void *, void *, s16);
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(void *);
void deactivateEntryById(s32);
extern s32 angleCosTable[];
extern void *playerNode;
extern void *cameraActor;
extern void *contactActor;
#define FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
/* Per-frame attack cycle for a turret-type enemy: runs its attack track, fires a projectile on the fire frame, explodes when hit or out of ammo, and frees the actor when out of bounds. */
void func_8024588C_code_80240000_D9890(void *turret) {
    s32 spawnPos[3];
    s32 seqIndex;
    s32 fireDelay;
    s32 chargeTimer;
    s32 compState;
    void *projActor;
    void *projComp;
    void *leaderActor;
    void *attackComp;
    void *target;

    deactivateEntryById(0x1015);
    target = FIELD(turret, void **, 0x38);
    if (target != NULL) {
        attackComp = findComponentByTag(turret, 0x400);
        if (attackComp != NULL) {
            seqIndex = stepActorTrack(turret);
            compState = FIELD(attackComp, s16 *, 0x18);
            applyActorCommand(turret, target, seqIndex);
            updateMirroredComponent(turret, 0);
            if (isTouchingPlayer(target) != 0) {
                contactActor = target;
                recordHitScore(turret, 6);
            }
            if (checkActorHitBoxes(turret) != 0) {
                if (FIELD(turret, s16 *, 0x3E) > 0) {
                    playSfxAt(0xF0, 0, (s8 *)target + 0x14);
                    FIELD(turret, u16 *, 0x48) = 9U;
                    goto block_7;
                }
                playSfxAt(0xEE, 0, (s8 *)target + 0x14);
                explodeActor(turret, 1);
                return;
            }
block_7:
            if (FIELD(turret, s16 *, 0x3E) <= 0) {
                playSfxAt(0xEE, 0, (s8 *)target + 0x14);
                explodeActor(turret, 1);
                return;
            }
            switch (FIELD(turret, u16 *, 0x48)) {
            case 0:
                FIELD(turret, u16 *, 0x48) = 1U;
                FIELD(turret, s32 *, 0x4C) = FIELD(turret, u16 *, 0x4A);
                break;
            case 1:
                leaderActor = FIELD(turret, void **, 0x34);
                if ((leaderActor != NULL) && (FIELD(FIELD(leaderActor, void **, 0x10), u16 *, 2) & 0x100) && (isTargetBehindActor(turret, cameraActor) == 0)) {
                    FIELD(turret, u16 *, 0x48) = 0xCU;
                    setSequenceIndex(attackComp, 7);
                } else {
                    chargeTimer = FIELD(turret, s32 *, 0x4C) - 1;
                    FIELD(turret, s32 *, 0x4C) = chargeTimer;
                    if ((chargeTimer <= 0) && ((FIELD(playerNode, s32 *, 0x18) - FIELD(target, s32 *, 0x18)) < 0x12C)) {
                        FIELD(turret, u16 *, 0x48) = 5U;
                        setSequenceIndex(attackComp, 0x15);
                        FIELD(turret, s32 *, 0x50) = (s32)(Rand_Range(4U) + 5);
                    }
                }
                break;
            case 9:
                FIELD(turret, u16 *, 0x4A) = (u16)(FIELD(turret, u16 *, 0x4A) & 0xFFFC);
                setSequenceIndex(attackComp, 0x12);
                FIELD(turret, u16 *, 0x48) = 0xCU;
                break;
            case 12:
                if (compState == 0) {
                    FIELD(turret, u16 *, 0x48) = 1U;
                }
                break;
            case 5:
                if (seqIndex == 0xC) {
                    if (getNodeWorldPos(target, 0x100, spawnPos) != 0) {
                        projActor = spawnActor(spawnPos[0], spawnPos[1], spawnPos[2], 0x1B, 0x11);
                        if (projActor != 0) {
                            projComp = spawnComponent(projActor, 0x9C, 0x10000000);
                            if (projComp != NULL) {
                                FIELD(projComp, s32 *, 0x1C) = 6;
                                FIELD(projComp, s16 *, 0x18) = 0x5A;
                                leaderActor = FIELD(turret, void **, 0x34);
                                if (leaderActor != NULL) {
                                    s32 val = FIELD(FIELD(leaderActor, void **, 0x10), s32 *, 4);
                                    if (val != 0) {
                                        FIELD(projComp, s16 *, 0x18) = (s16)val;
                                    }
                                }
                                FIELD(projComp, s32 *, 0xC) = (s32)((s32)((s16)(angleCosTable[FIELD(target, u16 *, 0xA2) & 0xFFF]) * 5) >> 8);
                                FIELD(projComp, u32 *, 0x10) = Rand_Range(0x14U);
                                FIELD(projComp, s32 *, 0x14) = (s32)((s32)((s16)(angleCosTable[FIELD(target, u16 *, 0xA2) & 0xFFF] >> 16) * 5) >> 8);
                                FIELD(projComp, s8 *, 0x20) = 0;
                            } else {
                                freeActor(projActor);
                            }
                        }
                    }
                }
                if (seqIndex == 0x10E) {
                    fireDelay = FIELD(turret, s32 *, 0x50) - 1;
                    FIELD(turret, s32 *, 0x50) = fireDelay;
                    if ((fireDelay != 0) && ((FIELD(playerNode, s32 *, 0x18) - FIELD(target, s32 *, 0x18)) < 0x12C) && (isTargetBehindActor(turret, cameraActor) != 0)) {
                        FIELD(attackComp, s16 *, 0x16) = 5;
                    }
                } else if (compState == 0) {
                    FIELD(turret, u16 *, 0x48) = 0U;
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(turret) != 0) {
        freeActor(turret);
    }
}
