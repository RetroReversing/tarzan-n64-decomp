/* identical to updateEnemyFireAttack (matched), with its names changed by decompdecomp */
u32 Rand_Range(u32);
void *spawnComponent(s32, s32, s32);
void *func_8000B9E8(void *, s32);
void updateMirroredComponent(void *, s32);
void explodeActor(void *, s32);
u32 isTargetBehindActor(void *, void *);
s32 playSfxAt(s32, s32, void *);
s32 getNodeWorldPos(void *, s32, s32 *);
s32 spawnActor(s32, s32, s32, s32, s32);
s32 func_8000AD60(s32);
s32 func_8000E880(void *);
s32 setSequenceIndex(void *, s32);
s16 stepActorTrack(void *);
s32 checkActorHitBoxes(void *);
s32 applyActorCommand(void *, void *, s16);
s32 recordHitScore(void *, s32);
s32 func_80172110(void *);
extern s32 angleCosTable[];
extern void *playerNode;
extern void *cameraActor;
extern void *D_8019222C;
#define FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* One step of an enemy's fire attack: it waits for the target, then cycles
   through charge, fire and cooldown states, spawning a projectile on the fire frame. */
void func_80240968_code_80240000_E91A0(void *enemy) {
    s32 spawnPos[3];
    s32 seqId;
    s32 projDelay;
    s32 chargeTimer;
    s32 compState;
    void *projActor;
    void *projComp;
    void *leaderActor;
    void *attackComp;
    void *target;

    target = FIELD(enemy, void **, 0x38);
    if (target != NULL) {
        attackComp = func_8000B9E8(enemy, 0x400);
        if (attackComp != NULL) {
            seqId = stepActorTrack(enemy);
            compState = FIELD(attackComp, s16 *, 0x18);
            applyActorCommand(enemy, target, seqId);
            updateMirroredComponent(enemy, 0);
            if (func_80172110(target) != 0) {
                D_8019222C = target;
                recordHitScore(enemy, 6);
            }
            if (checkActorHitBoxes(enemy) != 0) {
                if (FIELD(enemy, s16 *, 0x3E) > 0) {
                    playSfxAt(0xF0, 0, (s8 *)target + 0x14);
                    FIELD(enemy, u16 *, 0x48) = 9U;
                    goto block_7;
                }
                playSfxAt(0xEE, 0, (s8 *)target + 0x14);
                explodeActor(enemy, 1);
                return;
            }
block_7:
            if (FIELD(enemy, s16 *, 0x3E) <= 0) {
                playSfxAt(0xEE, 0, (s8 *)target + 0x14);
                explodeActor(enemy, 1);
                return;
            }
            switch (FIELD(enemy, u16 *, 0x48)) {
            case 0:
                FIELD(enemy, u16 *, 0x48) = 1U;
                FIELD(enemy, s32 *, 0x4C) = FIELD(enemy, u16 *, 0x4A);
                break;
            case 1:
                leaderActor = FIELD(enemy, void **, 0x34);
                if ((leaderActor != NULL) && (FIELD(FIELD(leaderActor, void **, 0x10), u16 *, 2) & 0x100) && (isTargetBehindActor(enemy, cameraActor) == 0)) {
                    FIELD(enemy, u16 *, 0x48) = 0xCU;
                    setSequenceIndex(attackComp, 7);
                } else {
                    chargeTimer = FIELD(enemy, s32 *, 0x4C) - 1;
                    FIELD(enemy, s32 *, 0x4C) = chargeTimer;
                    if ((chargeTimer <= 0) && ((FIELD(playerNode, s32 *, 0x18) - FIELD(target, s32 *, 0x18)) < 0x12C)) {
                        FIELD(enemy, u16 *, 0x48) = 5U;
                        setSequenceIndex(attackComp, 0x15);
                        FIELD(enemy, s32 *, 0x50) = (s32)(Rand_Range(4U) + 5);
                    }
                }
                break;
            case 9:
                FIELD(enemy, u16 *, 0x4A) = (u16)(FIELD(enemy, u16 *, 0x4A) & 0xFFFC);
                setSequenceIndex(attackComp, 0x12);
                FIELD(enemy, u16 *, 0x48) = 0xCU;
                break;
            case 12:
                if (compState == 0) {
                    FIELD(enemy, u16 *, 0x48) = 1U;
                }
                break;
            case 5:
                if (seqId == 0xC) {
                    if (getNodeWorldPos(target, 0x100, spawnPos) != 0) {
                        projActor = spawnActor(spawnPos[0], spawnPos[1], spawnPos[2], 0x1B, 0x11);
                        if (projActor != 0) {
                            projComp = spawnComponent(projActor, 0x9C, 0x10000000);
                            if (projComp != NULL) {
                                FIELD(projComp, s32 *, 0x1C) = 6;
                                FIELD(projComp, s16 *, 0x18) = 0x5A;
                                FIELD(projComp, s32 *, 0xC) = (s32)((s32)((s16)(angleCosTable[FIELD(target, u16 *, 0xA2) & 0xFFF]) * 5) >> 8);
                                FIELD(projComp, u32 *, 0x10) = Rand_Range(0x14U);
                                FIELD(projComp, s32 *, 0x14) = (s32)((s32)((s16)(angleCosTable[FIELD(target, u16 *, 0xA2) & 0xFFF] >> 16) * 5) >> 8);
                                FIELD(projComp, s8 *, 0x20) = 0;
                            } else {
                                func_8000AD60(projActor);
                            }
                        }
                    }
                }
                if (seqId == 0x10E) {
                    projDelay = FIELD(enemy, s32 *, 0x50) - 1;
                    FIELD(enemy, s32 *, 0x50) = projDelay;
                    if ((projDelay != 0) && ((FIELD(playerNode, s32 *, 0x18) - FIELD(target, s32 *, 0x18)) < 0x12C) && (isTargetBehindActor(enemy, cameraActor) != 0)) {
                        FIELD(attackComp, s16 *, 0x16) = 5;
                    }
                } else if (compState == 0) {
                    FIELD(enemy, u16 *, 0x48) = 0U;
                }
                break;
            }
        }
    }
    if (func_8000E880(enemy) != 0) {
        func_8000AD60((s32)enemy);
    }
}
