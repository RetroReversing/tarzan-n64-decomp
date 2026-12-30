#include "common.h"

/* identical to runEnemyShooterAi4 (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

u32 Rand_Range(u32);
void *spawnComponent(s32, s32, s32);
void *findComponentByTag(void *, s32);
void explodeActor(void *, s32);
u32 isTargetBehindActor(void *, void *);
M2C_UNK playSfxAt(M2C_UNK, M2C_UNK, void *);
s32 arcTan2(s32, s32);
s32 getNodeWorldPos(void *, M2C_UNK, s32 *);
s32 spawnActor(s32, s32, s32, M2C_UNK, s32);
M2C_UNK freeActor(void *);
s32 isActorOutOfBounds(void *);
M2C_UNK setSequenceIndex(void *, M2C_UNK);
s16 stepActorTrack(void *);
s32 intSqrt(s32);
s32 checkActorHitBoxes(void *);
M2C_UNK applyActorCommand(void *, void *, s16);
s32 getPositionDistance(void *, void *);
M2C_UNK recordHitScore(void *, M2C_UNK);
s32 isTouchingPlayer(void *);
void deactivateEntryById(s32);
extern M2C_UNK angleCosTable;
extern void *playerNode;
extern void *playerAnchorNode;
extern void *cameraActor;
extern void *contactActor;

typedef struct {
    s16 cos;
    s16 sin;
} TrigEntry;

/* Enemy shooter AI: faces the player, idles on a random timer, and fires a lobbed shot when it has line of sight and range. */ /* Enemy shooter AI: faces the player, idles on a random timer, and fires a lobbed shot when it has line of sight and range. */ void runEnemyShooterAi(void *actor) {
    s32 shotVel[3];
    s32 muzzlePos[3];
    s32 holdFlag;
    s32 animCode;
    s32 shotDist;
    s32 shotSpeed;
    s32 aimAngle;
    u32 randAngle;
    void *actorData;
    void *motionComp;
    s32 shotActorPtr;
    void *shotComp;

    deactivateEntryById(0x1014);
    actorData = M2C_FIELD(actor, void **, 0x38);
    if (actorData != NULL) {
        motionComp = findComponentByTag(actor, 0x400);
        if (motionComp != NULL) {
            animCode = stepActorTrack(actor);
            holdFlag = M2C_FIELD(motionComp, s16 *, 0x18);
            applyActorCommand(actor, actorData, animCode);
            if (checkActorHitBoxes(actor) != 0) {
                if (M2C_FIELD(actor, s16 *, 0x3E) > 0) {
                    playSfxAt(0xF0, 0, (u8 *)actorData + 0x14);
                    M2C_FIELD(actor, u16 *, 0x48) = 8;
                }
            } else if (isTouchingPlayer(actorData) != 0) {
                recordHitScore(actor, 0x2006);
            }
            if (M2C_FIELD(actor, s16 *, 0x3E) <= 0) {
                playSfxAt(0xEE, 0, (u8 *)actorData + 0x14);
                M2C_FIELD(actorData, s32 *, 0x18) += 0x200;
                explodeActor(actor, 1);
                return;
            }
            if (!(M2C_FIELD(actor, u16 *, 0x4A) & 0x80)) {
                M2C_FIELD(actorData, s16 *, 0xA2) +=
                    (((s32)(arcTan2(
                        M2C_FIELD(actorData, s32 *, 0x14) - M2C_FIELD(playerAnchorNode, s32 *, 0x8),
                        M2C_FIELD(actorData, s32 *, 0x1C) - M2C_FIELD(playerAnchorNode, s32 *, 0x10)
                    ) - M2C_FIELD(actorData, s16 *, 0xA2)) << 20) >> 20) / 3;
            }
            switch (M2C_FIELD(actor, u16 *, 0x48)) {
            case 0:
                M2C_FIELD(actor, s32 *, 0x4C) = Rand_Range(0xA) + 0xA;
                M2C_FIELD(actor, u16 *, 0x48) = 1;
                break;
            case 1:
                M2C_FIELD(actor, s32 *, 0x4C)--;
                if (M2C_FIELD(actor, s32 *, 0x4C) <= 0) {
                    M2C_FIELD(actor, u16 *, 0x48) = 4;
                }
                break;
            case 4:
                if (isTargetBehindActor(actor, cameraActor) != 0 &&
                    (M2C_FIELD(playerNode, s32 *, 0x18) - M2C_FIELD(actorData, s32 *, 0x18)) >= 0x12C &&
                    M2C_FIELD(actor, s32 *, 0x50) >= getPositionDistance((u8 *)actorData + 0xC, playerAnchorNode)) {
                    setSequenceIndex(motionComp, 1);
                    M2C_FIELD(actor, u16 *, 0x48) = 5;
                } else {
                    M2C_FIELD(actor, u16 *, 0x48) = 0;
                }
                break;
            case 5:
                if (animCode == 0xC) {
                    if (getNodeWorldPos(actorData, 0x100, muzzlePos) != 0) {
                        shotActorPtr = spawnActor(muzzlePos[0], muzzlePos[1], muzzlePos[2], 0x1B, 0x11);
                        if (shotActorPtr != 0) {
                            shotComp = spawnComponent(shotActorPtr, 0x9C, 0x10000000);
                            if (shotComp != NULL) {
                                shotVel[0] = muzzlePos[0] - M2C_FIELD(playerAnchorNode, s32 *, 0x8);
                                shotVel[1] = muzzlePos[1] - M2C_FIELD(playerAnchorNode, s32 *, 0xC);
                                shotVel[2] = muzzlePos[2] - M2C_FIELD(playerAnchorNode, s32 *, 0x10);
                                shotDist = intSqrt(shotVel[0] * shotVel[0] + shotVel[1] * shotVel[1] + shotVel[2] * shotVel[2]);
                                intSqrt(shotVel[0] * shotVel[0] + shotVel[2] * shotVel[2]);
                                shotSpeed = shotDist >> 6;
                                aimAngle = arcTan2(shotVel[0], shotVel[2]);
                                randAngle = Rand_Range(0x2BC) + 0x514;
                                M2C_FIELD(shotComp, s32 *, 0x1C) = 6;
                                M2C_FIELD(shotComp, u16 *, 0x18) = shotSpeed / 80;
                                if (M2C_FIELD(shotComp, u16 *, 0x18) == 0) {
                                    M2C_FIELD(shotComp, u16 *, 0x18) = 1;
                                }
                                shotVel[0] = (shotSpeed * ((TrigEntry *)&angleCosTable)[aimAngle & 0xFFF].sin) >> 12;
                                shotVel[2] = (shotSpeed * ((TrigEntry *)&angleCosTable)[aimAngle & 0xFFF].cos) >> 12;
                                shotVel[1] = (shotSpeed * ((TrigEntry *)&angleCosTable)[randAngle & 0xFFF].cos) >> 12;
                                M2C_FIELD(shotComp, s32 *, 0xC) = shotVel[0] / (s32)M2C_FIELD(shotComp, u16 *, 0x18);
                                M2C_FIELD(shotComp, s32 *, 0x10) = shotVel[1] / (s32)M2C_FIELD(shotComp, u16 *, 0x18);
                                M2C_FIELD(shotComp, s32 *, 0x14) = shotVel[2] / (s32)M2C_FIELD(shotComp, u16 *, 0x18);
                                M2C_FIELD(shotComp, s32 *, 0x10) += M2C_FIELD(shotComp, u16 *, 0x18) * (M2C_FIELD(shotComp, s32 *, 0x1C) / 2);
                                M2C_FIELD(shotComp, s8 *, 0x20) = 0;
                                M2C_FIELD(shotComp, u16 *, 0x18) *= 4;
                                if (M2C_FIELD(actor, void **, 0x34) != NULL) {
                                    s32 speedOverride = M2C_FIELD(M2C_FIELD(actor, void **, 0x34), s32 **, 0x10)[1];
                                    if (speedOverride != 0) {
                                        M2C_FIELD(shotComp, u16 *, 0x18) = speedOverride;
                                    }
                                }
                            }
                            if (holdFlag == 0) {
                                M2C_FIELD(actor, u16 *, 0x48) = 0;
                                M2C_FIELD(actor, u16 *, 0x4A) &= 0xFEFF;
                            }
                        }
                    }
                } else {
                    if (holdFlag == 0) {
                        M2C_FIELD(actor, u16 *, 0x48) = 0;
                        M2C_FIELD(actor, u16 *, 0x4A) &= 0xFEFF;
                    }
                }
                break;
            case 8:
                M2C_FIELD(actor, u16 *, 0x48) = 0xD;
                setSequenceIndex(motionComp, 4);
                break;
            case 13:
                if (holdFlag == 0) {
                    M2C_FIELD(actor, u16 *, 0x48) = 0;
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
